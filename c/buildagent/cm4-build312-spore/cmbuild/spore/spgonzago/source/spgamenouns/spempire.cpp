// Sources: src/auto/simple/SP_cEmpire.cpp, src/auto/typed/SP_cEmpire__dump_match.cpp, src/auto/stubbed/SPEmpire.cpp
// NOTE: 2 decompiler-noise eastl:: function(s) dropped from this file (spliced namespace names with no matching header; see openspore-reconstruction.md "decompiler noise").
#include "compat.h"
#include "SP/cEmpire.h"
#include "cSPColorRGB.h"
#include "cSPVector3.h"
#include "eastl/VectorBase_int_eastl__fixed_vector_allocator_4_9_4_0_0___.h"
#include "eastl/copy_backward_generic_iterator_0_0_.h"
#include "eastl/rbtree_enum_SP__eModelType_eastl__pair_enum_SP__eModelType_const__EA__ResourceMan__Key__ea_d4fbede4.h"
#include "eastl/vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__fixed_vector_allocator_4_4_4_0_0___.h"
#include "eastl/vector_int_eastl__fixed_vector_allocator_4_9_4_0_0___.h"

////////////////////////////////////////////////////////////
//	SP::cEmpire::SetTrait
//	Sets the trait.
//
//	INPUT:		trait - new value of mTrait
////////////////////////////////////////////////////////////
// SP_cEmpire_SetTrait @0x54 (App1_named.c:670248, offset+name verified vs header)
void SP::cEmpire::SetTrait(SP::cEmpire::eTrait trait)
{
    mTrait = trait;
}

////////////////////////////////////////////////////////////
//	SP::cEmpire::DebugArchetype
//	Debug name of the empire archetype, or
//	"unknown_archetype".
//
//	OUTPUT:		const char *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_00c30eb0 (SporeApp(V2).c:1317469, name via dump-match (pre-release dump + App1.pdb), retail body typed by App1.pdb layout)
const char * SP::cEmpire::DebugArchetype()
{
    switch(((undefined4)mArchetype)) {
    case 0:
        return "Warrior";
    case 1:
        return "Trader";
    case 2:
        return "Scientist";
    case 3:
        return "Shaman";
    case 4:
        return "Bard";
    case 5:
        return "Zealot";
    case 6:
        return "Diplomat";
    case 7:
        return "Ecologist";
    case 8:
        return "gRob";
    case 9:
        return "PlayerWarrior";
    case 10:
        return "PlayerTrader";
    case 0xb:
        return "PlayerScientist";
    case 0xc:
        return "PlayerShaman";
    case 0xd:
        return "PlayerBard";
    case 0xe:
        return "PlayerZealot";
    case 0xf:
        return "PlayerDiplomat";
    case 0x10:
        return "PlayerEcologist";
    case 0x11:
        return "PlayerWanderer";
    case 0x12:
        return "PlayerKnight";
    default:
        return "unknown_archetype";
    }
}
