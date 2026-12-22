// Sources: src/auto/simple/nSPSkinner_cImplicitSurface.cpp
#include "compat.h"
#include "nSPSkinner/cImplicitSurface.h"

////////////////////////////////////////////////////////////
//	nSPSkinner::cImplicitSurface::SetBisectionEpsilon
//	Sets the bisection epsilon.
//
//	INPUT:		eps - new value of mBisectionEpsilon
////////////////////////////////////////////////////////////
// nSPSkinner_cImplicitSurface_SetBisectionEpsilon @0x44 (App1_named.c:1259091, offset+name verified vs header)
void nSPSkinner::cImplicitSurface::SetBisectionEpsilon(float eps)
{
    mBisectionEpsilon = eps;
}
