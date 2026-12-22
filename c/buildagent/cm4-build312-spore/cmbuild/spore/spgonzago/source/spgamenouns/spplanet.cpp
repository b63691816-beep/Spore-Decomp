// Sources: src/auto/simple/SP_cPlanet.cpp, src/auto/stubbed/SPPlanet.cpp
// NOTE: Ghidra decompiled a lost-operator-symbol stub here (return type
// void doesn't match any of this class's operator=/operator*/operator->/
// operator T* - all return a pointer type, none void) - dropped per
// no_guessing policy rather than pick a mismatched candidate.
#include "compat.h"
#include "SP/cPlanet.h"
#include "EA/AutoRefCount_SP__cSimPlanetLowLOD_.h"
#include "eastl/copy_backward_generic_iterator_0_0_.h"
#include "eastl/copy_generic_iterator_0_0_.h"
#include "eastl/generic_iterator_eastl__pair_EA__ResourceMan__Key_bool____void_.h"
#include "eastl/pair_EA__ResourceMan__Key_bool_.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__PlayerPlanetData__eastl__allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__cTreeClumpData__eastl__fixed_vector_allocator_5872_256_8_0_1___.h"
#include "eastl/vector_map_unsigned_int_SP__PlayerPlanetData_eastl__less_unsigned_int__eastl__allocator_ea_5b78f70e.h"

////////////////////////////////////////////////////////////
//	SP::cPlanet::SetLoadNounsFromBackground
//	Sets the mb load nouns from background.
//
//	INPUT:		value - new value of mbLoadNounsFromBackground
////////////////////////////////////////////////////////////
// SP_cPlanet_SetLoadNounsFromBackground @0x16f19c (App1_named.c:411084, offset+name verified vs header)
void SP::cPlanet::SetLoadNounsFromBackground(bool8 value)
{
    mbLoadNounsFromBackground = value;
}

////////////////////////////////////////////////////////////
//	SP::cPlanet::GetEmpire
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
SP::cEmpire *SP::cPlanet::GetEmpire()
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	SP::cPlanet::OnEradicateSpecies
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::cPlanet::OnEradicateSpecies(bool8 param_2, const EA::ResourceMan::Key *param_3)
{
    // TODO: implement
    return;
}
