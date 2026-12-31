#include <stdio.h>
#include <string.h>

#include "download.h"

#ifdef PORT_DOWNLOADS
#include <curl/curl.h>
#include "xsdk/kernel.h"
#include "xsdk/thread.h"

#define CA_PATH "game:\\cacert.pem"
#define MAX_BYTES (32L << 20)

static int state, percent;
static char job_url[256], job_path[160], error[64];
static long written;

static size_t sink(char *data, size_t size, size_t n, void *f)
{
    written += (long)(size * n);
    return written > MAX_BYTES ? 0 : fwrite(data, 1, size * n, f);
}

static int progress(void *ctx, curl_off_t total, curl_off_t now, curl_off_t ut, curl_off_t un)
{
    (void)ctx; (void)ut; (void)un;
    if (total > 0) __atomic_store_n(&percent, (int)(now * 100 / total), __ATOMIC_RELAXED);
    return 0;
}

static uint32_t run(void *ctx)
{
    (void)ctx;
    char tmp[176];
    snprintf(tmp, sizeof tmp, "%s.tmp", job_path);
    bool ok = false;
    FILE *f = fopen(tmp, "wb");
    CURL *c = curl_easy_init();
    if (f && c) {
        curl_easy_setopt(c, CURLOPT_URL, job_url);
        curl_easy_setopt(c, CURLOPT_CAINFO, CA_PATH);
        curl_easy_setopt(c, CURLOPT_PROTOCOLS_STR, "https");
        curl_easy_setopt(c, CURLOPT_REDIR_PROTOCOLS_STR, "https");
        curl_easy_setopt(c, CURLOPT_FOLLOWLOCATION, 1L);
        curl_easy_setopt(c, CURLOPT_FAILONERROR, 1L);
        curl_easy_setopt(c, CURLOPT_NOSIGNAL, 1L);
        curl_easy_setopt(c, CURLOPT_CONNECTTIMEOUT, 30L);
        curl_easy_setopt(c, CURLOPT_LOW_SPEED_LIMIT, 100L);
        curl_easy_setopt(c, CURLOPT_LOW_SPEED_TIME, 30L);
        curl_easy_setopt(c, CURLOPT_USERAGENT, "MinishCap360");
        curl_easy_setopt(c, CURLOPT_WRITEFUNCTION, sink);
        curl_easy_setopt(c, CURLOPT_WRITEDATA, f);
        curl_easy_setopt(c, CURLOPT_NOPROGRESS, 0L);
        curl_easy_setopt(c, CURLOPT_XFERINFOFUNCTION, progress);
        const CURLcode r = curl_easy_perform(c);
        ok = r == CURLE_OK;
        if (!ok) snprintf(error, sizeof error, "%.63s", curl_easy_strerror(r));
    } else snprintf(error, sizeof error, "No se pudo crear el archivo");
    if (c) curl_easy_cleanup(c);
    if (f && fclose(f) != 0) ok = false;
    if (ok) {
        remove(job_path);
        ok = rename(tmp, job_path) == 0;
    }
    if (!ok) remove(tmp);
    __atomic_store_n(&state, ok ? DL_OK : DL_FAIL, __ATOMIC_RELEASE);
    return 0;
}

bool download_available(void) { return true; }

bool download_start(const char *url, const char *path)
{
    static bool ready;
    if (download_state(NULL) == DL_BUSY) return false;
    if (!ready) ready = curl_global_init(CURL_GLOBAL_DEFAULT) == CURLE_OK;
    if (!ready) return false;
    snprintf(job_url, sizeof job_url, "%s", url);
    snprintf(job_path, sizeof job_path, "%s", path);
    error[0] = '\0';
    written = 0;
    percent = 0;
    state = DL_BUSY;
    HANDLE thread;
    if (!NT_SUCCESS(xsdk_thread_create(&thread, 256 * 1024, run, NULL))) { state = DL_IDLE; return false; }
    NtClose(thread);
    return true;
}

int download_state(int *p)
{
    if (p) *p = __atomic_load_n(&percent, __ATOMIC_RELAXED);
    return __atomic_load_n(&state, __ATOMIC_ACQUIRE);
}
const char *download_error(void) { return error; }
void download_clear(void) { if (download_state(NULL) != DL_BUSY) state = DL_IDLE; }

#else   /* compilado con DESCARGAS=0 */
bool download_available(void) { return false; }
bool download_start(const char *url, const char *path) { (void)url; (void)path; return false; }
int download_state(int *p) { if (p) *p = 0; return DL_IDLE; }
const char *download_error(void) { return ""; }
void download_clear(void) {}
#endif
