// Sources: src/auto/simple/SP_cTerrainEditor.cpp
#include "compat.h"
#include "SP/cTerrainEditor.h"

////////////////////////////////////////////////////////////
//	SP::cTerrainEditor::SetCapturingImpostor
//	Sets the capturing impostor.
//
//	INPUT:		state - new value of mCapturingImpostor
////////////////////////////////////////////////////////////
// SP_cTerrainEditor_SetCapturingImpostor @0x195 (App1_named.c:2537936, offset+name verified vs header)
void SP::cTerrainEditor::SetCapturingImpostor(bool8 state)
{
    mCapturingImpostor = state;
}

////////////////////////////////////////////////////////////
//	SP::cTerrainEditor::IsCapturingImpostor
//	Returns the capturing impostor.
//
//	OUTPUT:		mCapturingImpostor
////////////////////////////////////////////////////////////
// SP_cTerrainEditor_IsCapturingImpostor @0x195 (App1_named.c:2537945, offset+name verified vs header)
bool8 SP::cTerrainEditor::IsCapturingImpostor()
{
    return mCapturingImpostor;
}

////////////////////////////////////////////////////////////
//	SP::cTerrainEditor::SetCapturingPlanetToImpostor
//	Sets the capturing planet to impostor.
//
//	INPUT:		state - new value of mCapturingPlanetToImpostor
////////////////////////////////////////////////////////////
// SP_cTerrainEditor_SetCapturingPlanetToImpostor @0x196 (App1_named.c:2537953, offset+name verified vs header)
void SP::cTerrainEditor::SetCapturingPlanetToImpostor(bool8 state)
{
    mCapturingPlanetToImpostor = state;
}

////////////////////////////////////////////////////////////
//	SP::cTerrainEditor::IsCapturingPlanetToImpostor
//	Returns the capturing planet to impostor.
//
//	OUTPUT:		mCapturingPlanetToImpostor
////////////////////////////////////////////////////////////
// SP_cTerrainEditor_IsCapturingPlanetToImpostor @0x196 (App1_named.c:2537962, offset+name verified vs header)
bool8 SP::cTerrainEditor::IsCapturingPlanetToImpostor()
{
    return mCapturingPlanetToImpostor;
}

////////////////////////////////////////////////////////////
//	SP::cTerrainEditor::SetWaitForBrushTextureLoad
//	Sets the mb wait for brush texture load.
//
//	INPUT:		value - new value of mbWaitForBrushTextureLoad
////////////////////////////////////////////////////////////
// SP_cTerrainEditor_SetWaitForBrushTextureLoad @0x194 (App1_named.c:2557910, offset+name verified vs header)
void SP::cTerrainEditor::SetWaitForBrushTextureLoad(bool8 value)
{
    mbWaitForBrushTextureLoad = value;
}

////////////////////////////////////////////////////////////
//	SP::cTerrainEditor::SetMaxTimePerRenderJob
//	Sets the max time per render job.
//
//	INPUT:		ms - new value of mMaxTimePerRenderJob
////////////////////////////////////////////////////////////
// SetMaxTimePerRenderJob @0x154 (SporeApp(V2).c:1148466, FUN_00b2fba0 via by_body, offset+name verified vs header)
void SP::cTerrainEditor::SetMaxTimePerRenderJob(float ms)
{
    mMaxTimePerRenderJob = ms;
}
