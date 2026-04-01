#ifndef PLATFORMS_H_
#define PLATFORMS_H_

#ifdef __APPLE__
#include <TargetConditionals.h>

#define PLATFORM_APPLE 1

#if TARGET_OS_MAC && !TARGET_OS_IPHONE
#define PLATFORM_MACOS 1
#endif /* TARGET_OS_MAC && !TARGET_OS_IPHONE */

#if TARGET_OS_IPHONE
#define PLATFORM_IOS 1
#endif /* TARGET_OS_IOS */

#if TARGET_OS_TV
#define PLATFORM_TVOS 1
#endif /* TARGET_OS_TV */

#if TARGET_OS_WATCH
#define PLATFORM_WATCHOS 1
#endif /* TARGET_OS_WATCH */

#if TARGET_OS_SIMULATOR
#define PLATFORM_SIMULATOR 1
#endif /* TARGET_OS_SIMULATOR */

#endif /* __APPLE__ */

#ifdef __CYGWIN__
#define PLATFORM_CYGWIN 1
#endif /* __CYGWIN__ */

#if defined(_WIN32) || defined(PLATFORM_CYGWIN)
#define PLATFORM_WINDOWS 1
#if 0 /* Win-GDK placeholder */
#else
/* Otherwise it's straightup Win32 API */
#define PLATFORM_WIN32 1
#endif /*  0 */
#endif /*  defined(_WIN32) || defined(PLATFORM_MSYS2) */

#ifdef __unix__
#define PLATFORM_UNIX 1
#endif /* __unix__ */

#ifdef __linux__
#define PLATFORM_LINUX 1
#endif /* __linux__ */

#ifdef __FreeBSD__
#define PLATFORM_FREEBSD 1
#endif /* __FreeBSD__ */

#ifdef __NetBSD__
#define PLATFORM_NETBSD 1
#endif /* __NetBSD__ */

#ifdef __OpenBSD__
#define PLATFORM_OPENBSD 1
#endif /* __OpenBSD__ */

#ifdef __DragonFlyBSD__
#define PLATFORM_DRAGONFLYBSD 1
#endif /* __DragonFlyBSD__ */

#ifdef __ANDROID__
#define PLATFORM_ANDROID 1
#endif /* __ANDROID__ */

#ifdef __HAIKU__
#define PLATFORM_HAIKU 1
#endif /* __HAIKU__ */

#ifdef __sun
#define PLATFORM_SOLARIS 1
#endif /* __sun */

#ifdef __EMSCRIPTEN__
#define PLATFORM_EMSCRIPTEN 1
#undef PLATFORM_UNIX
#endif /* __EMSCRIPTEN__ */

#endif /* !PLATFORMS_H_ */
