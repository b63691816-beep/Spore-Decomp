#include "compat.h"
#include "SP/cViewer.h"
// SP_cViewer_SetTileRender @0x16c (App1_named.c:1521019, offset+name verified vs header)
void SP::cViewer::SetTileRender(bool8 value)
{
    mTileRender = value;
}

// SP_cViewer_GetTileRender @0x16c (App1_named.c:1521028, offset+name verified vs header)
bool8 SP::cViewer::GetTileRender()
{
    return mTileRender;
}

// GetRenderType @0x150 (SporeApp(V2).c:39469, FUN_0044e7e0 via by_body, offset+name verified vs header)
int SP::cViewer::GetRenderType()
{
    return mRenderType;
}

