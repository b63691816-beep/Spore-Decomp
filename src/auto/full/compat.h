// Минимальная прослойка для сборки под Linux/GCC вместо MSVC/Windows.
// Компиляторные ключевые слова MSVC не нужны на Linux с cdecl-по-умолчанию.
#pragma once
#define __thiscall
#define __fastcall
#define __cdecl
#define __stdcall
typedef unsigned char bool8;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned char uchar, byte, undefined1;
typedef unsigned short ushort, undefined2;
typedef unsigned long ulong;
typedef unsigned int undefined3;
typedef unsigned long long undefined8;
typedef void (*code)();
#include <cstddef>
