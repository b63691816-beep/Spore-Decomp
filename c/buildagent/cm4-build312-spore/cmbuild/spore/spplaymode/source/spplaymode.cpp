// Sources: src/auto/simple/SP_cSPPlayMode.cpp
#include "compat.h"
#include "SP/cSPPlayMode.h"

////////////////////////////////////////////////////////////
//	SP::cSPPlayMode::SetCapturingGIF
//	Sets the mb capturing GIF.
//
//	INPUT:		capturing - new value of mbCapturingGIF
////////////////////////////////////////////////////////////
// SP_cSPPlayMode_SetCapturingGIF @0x1499 (App1_named.c:1392379, offset+name verified vs header)
void SP::cSPPlayMode::SetCapturingGIF(bool8 capturing)
{
    mbCapturingGIF = capturing;
}
