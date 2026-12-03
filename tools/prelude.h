// prelude.h - принудительно подключается (/FI) ко всем .cpp проектов VS2005.
// ВАЖНО: winsock2.h ДОЛЖЕН идти раньше windows.h (иначе windows.h тянет старый winsock.h -> C2011/C2375).
// Нужен Platform SDK. DirectX SDK (d3d9.h, dinput.h) необязателен: если его нет,
// определите COMPAT_NO_DX_SDK в Project Properties -> C/C++ -> Preprocessor (заглушки D3D/DInput останутся).
#define WIN32_LEAN_AND_MEAN
#include <winsock2.h>
#include <windows.h>
#include <objbase.h>
#include <commctrl.h>
#include <ocidl.h>     // IConnectionPoint, IConnectionPointContainer
#include <comcat.h>    // ICatRegister
#include <ras.h>
#include <dbghelp.h>
#ifndef COMPAT_NO_DX_SDK
#define DIRECTINPUT_VERSION 0x0800
#include <d3d9.h>
#include <dinput.h>
#endif
#define COMPAT_USE_WIN_SDK
#include "compat.h"
