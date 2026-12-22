// Sources: src/auto/simple/SP_cPerfWarnings.cpp
#include "compat.h"
#include "SP/cPerfWarnings.h"

////////////////////////////////////////////////////////////
//	SP::cPerfWarnings::SetDisplayMode
//	Sets the display mode.
//
//	INPUT:		mode - new value of mDisplayMode
////////////////////////////////////////////////////////////
// SP_cPerfWarnings_SetDisplayMode @0x10 (App1_named.c:3033936, offset+name verified vs header)
void SP::cPerfWarnings::SetDisplayMode(SP::cPerfWarnings::tDisplayMode mode)
{
    mDisplayMode = mode;
}
