<img width="896" height="565" alt="image" src="https://github.com/user-attachments/assets/bd367d74-bc0f-49b4-8eb0-0a4565a347cd" />

# TalkingCap-xenon

**The Legend of Zelda: The Minish Cap — Xbox 360 Port**

An experimental Xbox 360 port of *The Legend of Zelda: The Minish Cap*, focused on bringing the GBA experience to the Xbox 360 while exploring new features, controls, and quality-of-life improvements.

## About the Project

TalkingCap-xenon is a personal project created purely for fun, experimentation, and curiosity.

The main idea was simple: *How difficult could it be to port a Game Boy Advance game to the Xbox 360?*

Well... apparently, quite a challenge! 

This project started as an experiment to explore the Xbox 360 development environment, learn about game porting, and see how far we could take the original game with the help of Claude and the amazing tools and projects developed by the community.

This is not intended to be a commercial product or a replacement for the original game. It's simply a passion project made by fans, for fans.

## Current Features

The port already includes several modifications and experimental features:

- **Xbox 360 Controller Support:** Replaced the original GBA button layout with Xbox 360 controller mappings.
- **Right Stick Camera Control:** Use the right analog stick to move the camera.
- **Experimental Widescreen Mode:** An experimental panoramic mode that expands the visible game area instead of simply stretching the original image. You can actually see more of the map!
- **25 Internal Achievements:** 25 achievements have been added directly into the game.
- **Configuration Menu:** Press the left stick (LS / L3) to open the configuration menu.
- **Skip Cutscenes:** Press Start to skip cinematics.
- **Faster Dialogue:** Speed up dialogue text to make conversations less tedious.

## Work in Progress

There are plenty of ideas and improvements planned for the project.

### Xbox 360 Achievements

The game currently has 25 internal achievements. However, work is already underway to integrate them into the Xbox 360 achievement system, allowing players to unlock and consult achievements through the Xbox Dashboard, associated with their Xbox profile.

### Improved Configuration Menu

The configuration menu is already accessible by pressing the left stick, but it is still quite basic. More options and customization features are planned.

### Quality of Life Improvements

Some of the planned improvements include:

- **Full Controller Mapping:** Making use of every Xbox 360 controller button, including both triggers.
- **Quest Journal:** A journal containing main and side quests, inspired by newer Zelda games.
- **Item Selection Wheel:** A radial menu for selecting equipped items more comfortably.
- **Expanded Controls:** Additional uses for the Xbox 360 controller buttons.

These changes aim to modernize the controls and overall experience without fundamentally changing the original game.

## Known Limitations

This is still an experimental port, so there are some limitations:

- **Long Loading Times:** Loading times are currently considerably longer than in the original GBA version.
- **Experimental Widescreen:** Panoramic mode is still experimental and may have visual issues.
- **Achievement Integration:** Achievements currently work internally, but Xbox Dashboard integration is still under development.
- **Incomplete Configuration Menu:** Several options and improvements have yet to be implemented.

More improvements and optimizations will hopefully come as development continues.

## Compatibility and Requirements

**Supported ROM regions: European, USA and Japanese.** The port detects the region of `tmc.gba` on startup.

To use this port, you must provide your own legally obtained backup of the original *The Legend of Zelda: The Minish Cap* Game Boy Advance game.

1. Obtain your own backup of the original GBA game.
2. Use the European, USA or Japanese version (the build only includes the regions you compiled it with).
3. Rename the ROM file to `tmc.gba`.
4. Place it in the location expected by the port.

The port does not include the original game ROM or any copyrighted Nintendo assets.

**You must own your own copy of the original game.**

## Contributing

Want to help? Contributions, suggestions, testing, bug reports, and ideas are welcome!

Whether you have experience with Xbox 360 development, reverse engineering, game programming, UI design, or simply want to test the port, any help is appreciated.

This project is an ongoing experiment, and there's still a lot of room for improvement.

Feel free to open an issue or submit a pull request!

## Acknowledgements

This project would not have been possible without the work of several amazing developers and communities.

Special thanks to:

- **[XenosWorks](https://github.com/XenosWorks)** — For the Xbox 360 development tools, SDK-related work, and contributions to the homebrew development ecosystem.
- **[ZeldaRET](https://github.com/zeldaret)** — For the decompilation of *The Legend of Zelda: The Minish Cap*, which made this project possible.
- **[RetroAchievements](https://retroachievements.org/)** — For the achievement definitions and inspiration behind the 25 in-game achievements.
- **[Claude](https://claude.ai/)** — For assisting throughout the development process, debugging, implementation, and experimentation.
- **The Xbox 360 homebrew community** — For all the documentation, tools, research, and contributions that keep this platform alive.

And, of course, everyone who has contributed to the tools and knowledge that made this experiment possible.

## Disclaimer

TalkingCap-xenon is an unofficial, non-commercial fan project.

It is not affiliated with, endorsed by, or associated with Nintendo, Microsoft, or Capcom.

*The Legend of Zelda* and *The Minish Cap* are properties of their respective copyright holders.

All original game assets and intellectual property belong to their respective owners.

---

**Made for fun, curiosity, and the love of Zelda.**

*What started as a simple "let's see if we can port this" experiment became something much bigger.*


## Botón de idioma

`core/lang.c` pone el botón en la selección de archivo en las tres versiones y ofrece 11 idiomas a partir de una sola
ROM original. `tools/mklang.py` (lo llama el Makefile) calcula con `tools/mkdelta.c` las diferencias entre las ROM y las
mete en el ejecutable junto con los parches de `idiomas/`. Para que salgan todos hay que compilar con las tres ROM:
`bash compilar.sh europea.gba usa.gba japonesa.gba`. La partida es una sola (`tmc.sav`).
En PC: `LANGDIR=carpeta/ tmc rom cuadros prefijo`.
