#version 450
layout(push_constant) uniform P { vec4 rect; } p;   // x0 y0 x1 y1 en NDC
layout(location = 0) out vec2 uv;
void main()
{
    vec2 c = vec2(float(gl_VertexIndex & 1), float(gl_VertexIndex >> 1));
    uv = c;
    gl_Position = vec4(mix(p.rect.xy, p.rect.zw, c), 0.0, 1.0);
}
