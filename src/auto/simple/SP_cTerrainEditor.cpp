#include "compat.h"
#include "SP/cTerrainEditor.h"
// SP_cTerrainEditor_SetCapturingImpostor @0x195 (App1_named.c:2537936, offset+name verified vs header)
void SP::cTerrainEditor::SetCapturingImpostor(bool8 state)
{
    mCapturingImpostor = state;
}

// SP_cTerrainEditor_IsCapturingImpostor @0x195 (App1_named.c:2537945, offset+name verified vs header)
bool8 SP::cTerrainEditor::IsCapturingImpostor()
{
    return mCapturingImpostor;
}

// SP_cTerrainEditor_SetCapturingPlanetToImpostor @0x196 (App1_named.c:2537953, offset+name verified vs header)
void SP::cTerrainEditor::SetCapturingPlanetToImpostor(bool8 state)
{
    mCapturingPlanetToImpostor = state;
}

// SP_cTerrainEditor_IsCapturingPlanetToImpostor @0x196 (App1_named.c:2537962, offset+name verified vs header)
bool8 SP::cTerrainEditor::IsCapturingPlanetToImpostor()
{
    return mCapturingPlanetToImpostor;
}

// SP_cTerrainEditor_SetWaitForBrushTextureLoad @0x194 (App1_named.c:2557910, offset+name verified vs header)
void SP::cTerrainEditor::SetWaitForBrushTextureLoad(bool8 value)
{
    mbWaitForBrushTextureLoad = value;
}

// SetMaxTimePerRenderJob @0x154 (SporeApp(V2).c:1148466, FUN_00b2fba0 via by_body, offset+name verified vs header)
void SP::cTerrainEditor::SetMaxTimePerRenderJob(float ms)
{
    mMaxTimePerRenderJob = ms;
}

