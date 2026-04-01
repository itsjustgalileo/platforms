# PLATFORMS

---

## PRESENTATION

Simple header file for platform detection.

---

## PREREQUISITES

- C89 compiler or higher.

---

## SUPPORTED PLATFORMS

- [X] Apple
  - [X] macOS
  - [X] iOS
  - [X] tvOS
  - [X] Apple Watch OS
  - [X] Simulator
- [ ] Windows
  - [X] Cygwin
  - [ ] Win RT
  - [ ] XBox
  - [ ] Win GDK
  - [X] Desktop Win32 API
- [X] UNIX
  - [X] Linux
  - [X] FreeBSD
  - [X] OpenBSD
  - [X] NetBSD
  - [X] DragonFlyBSD
  - [X] Android
- [X] Haiku
- [X] Solaris
- [X] Emscripten
- [ ] PlayStation
  - [ ] PS1
  - [ ] PS2
  - [ ] PS3
  - [ ] PS4
  - [ ] PS5
  - [ ] PSP
  - [ ] PSVita
- [ ] Nintendo
  - [ ] Gameboy (color)
  - [ ] NES
  - [ ] SNES
  - [ ] N64
  - [ ] GameCube
  - [ ] 3DS
  - [ ] Switch

---

## HOW TO USE

1- clone the repo.
```sh
git clone https://github.com/itsjustgalileo/platforms
```

2- include the file in you project and use it to detect platform.
```c
#include "./platforms.h"

#include <stdio.h>

int
main(void)
{
    const char *plt;
#ifdef PLATFORM_LINUX
    plt = "Linux";
#elif defined(PLATFORM_WIN32)
    plt = "Win32";
#elif defined(PLATFORM_MACOS)
    plt = "macOS";
#else
    plt = "?????";
#endif

    printf("Building for: %s\n", plt);

    return 0;
}

```

---

## EXAMPLES

---

## TODO

- [ ] Non Win32 Windows
- [ ] MSYS and MinGW
- [ ] XBox
- [ ] PlayStation
- [ ] Nintendo

---

## REFERENCES
