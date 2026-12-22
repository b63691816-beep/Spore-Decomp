// Среда выполнения заглушек каркаса exe.
#include "compat.h"
#include "openspore_stub.h"
#include <stdio.h>
#include <string.h>

// В MSVC OutputDebugStringA объявлен в <windows.h> (prelude.h подключается через /FI).

static unsigned char g_stubStorage[4096];   // хватает для любого возвращаемого по значению типа заголовков

void *OpenSporeStubStorage()
{
    memset(g_stubStorage, 0, sizeof(g_stubStorage));
    return g_stubStorage;
}

void OpenSporeStubHit(const char *name)
{
    char buf[512];
    sprintf(buf, "[OpenSpore] stub called: %s\n", name);
#if defined(_MSC_VER)
    OutputDebugStringA(buf);
#else
    fputs(buf, stderr);
#endif
}
