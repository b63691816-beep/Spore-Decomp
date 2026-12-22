// Sources: src/auto/simple/SP_cOrnament.cpp, src/auto/simple/SP_cTotemPole.cpp, src/auto/stubbed/SPOrnament.cpp
#include "compat.h"
#include "SP/cOrnament.h"
#include "SP/cTotemPole.h"
#include "SP/cHitSphere.h"
#include "SP/cMovableDestructibleOrnament.h"
#include "SP/cRock.h"
#include "eastl/VectorBase_SP__cMWObject___eastl__sp_vector_allocator_.h"
#include "eastl/generic_iterator_SP__cMWObject_____void_.h"

////////////////////////////////////////////////////////////
//	SP::cOrnament::SetIsVisible
//	Sets the mb is visible.
//
//	INPUT:		isVisible - new value of mbIsVisible
////////////////////////////////////////////////////////////
// SP_cOrnament_SetIsVisible @0xc0 (App1_named.c:503363, offset+name verified vs header)
void SP::cOrnament::SetIsVisible(bool8 isVisible)
{
    mbIsVisible = isVisible;
}

////////////////////////////////////////////////////////////
//	SP::cTotemPole::SetTotalPossibleSegments
//	Sets the total possible segments.
//
//	INPUT:		totalSegments - new value of mTotalPossibleSegments
////////////////////////////////////////////////////////////
// SP_cTotemPole_SetTotalPossibleSegments @0xe0 (App1_named.c:503372, offset+name verified vs header)
void SP::cTotemPole::SetTotalPossibleSegments(unsigned int totalSegments)
{
    mTotalPossibleSegments = totalSegments;
}

////////////////////////////////////////////////////////////
//	SP::cTotemPole::SetIsVisible
//	Sets the mb is visible.
//
//	INPUT:		isVisible - new value of mbIsVisible
////////////////////////////////////////////////////////////
// SP_cTotemPole_SetIsVisible @0xe4 (App1_named.c:503381, offset+name verified vs header)
void SP::cTotemPole::SetIsVisible(bool8 isVisible)
{
    mbIsVisible = isVisible;
}
