// Sources: src/auto/stubbed/SPCity.cpp, src/auto/stubbed/SPGonzagoPhysics.cpp, src/auto/stubbed/SPHealthBars.cpp, src/auto/stubbed/SPSimulatorSpaceGame.cpp, src/auto/stubbed/SPWeapons.cpp, src/auto/typed/SP.cpp
// free-function declarations (no header exists; reconstructed from Ghidra signatures)
// NOTE: dropped EA::COM::interface_cast_SP::cCombatant_const_SP::cGameData(...) -
// spliced namespace-qualified name (decompiler noise), no matching header.
// SP_SetKeyVariant (SporeApp(V2).c:360344, name via by_body, signature from App1.pdb, params typed by App1.pdb layout)
#include "compat.h"
#include "eastl/less_int_.h"
#include "eastl/pair_int_const__float_.h"
#include "EA/AutoRefCount_SP__cBuildingCityHall_.h"
#include "EA/AutoRefCount_SP__cBuilding_.h"
#include "EA/AutoRefCount_SP__cCityTerritory_.h"
#include "EA/AutoRefCount_SP__cDefaultToolProjectile_.h"
#include "EA/AutoRefCount_SP__cInterCityRoad_.h"
#include "EA/AutoRefCount_SP__cOrnament_.h"
#include "SP/cCity.h"
#include "SP/cCityWalls.h"
#include "SP/cCulturalTarget.h"
#include "eastl/VectorBase_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_.h"
#include "eastl/VectorBase_EA__AutoRefCount_SP__cSPSpaceToolData__eastl__sp_vector_allocator_.h"
#include "eastl/VectorBase_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_.h"
#include "eastl/VectorBase_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_.h"
#include "eastl/copy_backward_generic_iterator_0_0_.h"
#include "eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h"
#include "eastl/copy_generic_iterator_0_0_.h"
#include "eastl/copy_impl_0_std__random_access_iterator_tag_.h"
#include "eastl/fixed_vector_allocator_4_32_4_0_1_.h"
#include "eastl/generic_iterator_EA__AutoRefCount_SP__cBuilding____void_.h"
#include "eastl/generic_iterator_SP__cCity__tCultureTargetInfo___void_.h"
#include "eastl/map_int_float_eastl__less_int__eastl__allocator_.h"
#include "eastl/rbtree_int_eastl__pair_int_const__float__eastl__less_int__eastl__allocator_eastl__use_firs_bb31bf46.h"
#include "eastl/rbtree_iterator_eastl__pair_int_const__float__eastl__pair_int_const__float____eastl__pair__08c6ce47.h"
#include "eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cDefaultToolProjectile__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cOrnament__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPSpaceToolData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cLaneInfo_eastl__sp_vector_allocator_.h"
#include "cSPTransform.h"
#include "cSPVector3.h"
#include "SP/cCollidable.h"
#include "SP/cGonzagoPhysics.h"
#include "SP/cSpatialObject.h"
#include "cSPBoundingBox.h"
#include "eastl/hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cProperty_56bb362d.h"
#include "eastl/hash_node_EA__AutoRefCount_SP__cSpatialObject__0_.h"
#include "eastl/hashtable_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__6e6484dc.h"
#include "eastl/hashtable_iterator_eastl__pair_unsigned_int_const__SP__cPhysicsNounTuning__0_0_.h"
#include "eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cPropertyList__0587e9b5.h"
#include "eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cCollidable____eastl__allocator_2bc3a791.h"
#include "eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cPhysicsNounTuning__eastl__allo_12518c51.h"
#include "eastl/vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator_.h"
#include "rw/math/fpu/Matrix33Template_float_0_.h"
#include "EA/RectT_float_.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "eastl/generic_iterator_EA__AutoRefCount_SP__cPlanet____void_.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "cSPVector2.h"
#include "SP/cArtilleryProjectile.h"
#include "SP/cCulturalProjectile.h"
#include "SP/cDefaultToolProjectile.h"
#include "SP/cFlakProjectile.h"
#include "SP/cPathFollowingLocomotion.h"
#include "SP/cSpaceDefenseMissile.h"
#include "SP/cStraightLineLocomotion.h"
#include "eastl/fixed_vector_allocator_8_64_4_0_1_.h"
#include "eastl/rb_base_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__l_5a0f0d74.h"
#include "eastl/rbtree_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__le_a9573947.h"
#include "eastl/vector_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTurret__eastl__fixed_vector_allocator_4_32_4_0_1___.h"
#include "eastl/vector_cSPVector2_eastl__fixed_vector_allocator_8_64_4_0_1___.h"
#include "EA/ResourceMan/Key.h"
#include "nSPBehaviorTree/behavior_stimuli.h"

////////////////////////////////////////////////////////////
//	EA::AutoRefCount_SP__cCityTerritory_::AutoRefCount_SP__cCityTerritory_
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
EA::AutoRefCount_SP__cCityTerritory_::AutoRefCount_SP__cCityTerritory_(SP::cCityTerritory *param_1, EA::AutoRefCount_SP__cCityTerritory_::NoAddRef param_2)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	EA::AutoRefCount_SP__cBuilding_::AutoRefCount_SP__cBuilding_
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
EA::AutoRefCount_SP__cBuilding_::AutoRefCount_SP__cBuilding_(SP::cBuilding *param_1)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	EA::AutoRefCount_SP__cBuildingCityHall_::AsPPVoidParam
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void ** EA::AutoRefCount_SP__cBuildingCityHall_::AsPPVoidParam()
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	EA::AutoRefCount_SP__cBuilding_::AsPPVoidParam
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void ** EA::AutoRefCount_SP__cBuilding_::AsPPVoidParam()
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	eastl::generic_iterator_SP__cCity__tCultureTargetInfo___void_::generic_iterator_SP__cCity__tCultureTargetInfo___void_
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
eastl::generic_iterator_SP__cCity__tCultureTargetInfo___void_::generic_iterator_SP__cCity__tCultureTargetInfo___void_(SP::cCity_tCultureTargetInfo **param_2)
{
    // TODO: implement (Ghidra body referenced a removed parameter `param_1`
    // and called unrelated SP::cMeshSimplifier::Simplify - decompiler noise,
    // see openspore-reconstruction.md no_guessing policy)
    return;
}
// NOTE: dropped - same decompiler-noise pattern (mangled/concatenated
// namespace-qualified EASTL internal names not matching any real declared
// method, some with raw addresses, some calling unrelated
// SP::cMeshSimplifier::Simplify / eastl::copy_SP::cSPObjectTemplateDB mid-
// body): eastl::rbtree_int_...::DoAllocateNode,
// eastl::copy_chooser_EA::AutoRefCount_SP__cCulturalTarget_*,
// eastl::copy_backward_SP::cLaneInfo_*, and
// eastl::vector_EA::AutoRefCount_SP__cDefaultToolProjectile_*::push_back.
// See openspore-reconstruction.md no_guessing policy.
namespace SP {
    void GetPlayerRelationshipValueForUI(int, uint);
}
////////////////////////////////////////////////////////////
//	SP::GetPlayerRelationshipValueForUI
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::GetPlayerRelationshipValueForUI(int param_1, uint param_2)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	SP::cCity::Shutdown
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::cCity::Shutdown()
{
    // TODO: implement
    return;
}
// NOTE: dropped - SP::cCity::cCity() (default ctor) cannot be defined here
// without fabricating member-initializer values: cCity has 65 data members,
// several of which (e.g. mBuildingPadMaterial, an eastl basic_string; the
// EmptyBubble vector inherited via cCommunity) have NO default constructor
// of their own, so ANY constructor definition - default or otherwise -
// must explicitly initialize them, and there is no PDB/decompile data for
// what those initial values should be. Writing a plausible-looking
// initializer list would be guessing, not reconstruction - see
// openspore-reconstruction.md no_guessing policy. Left undefined; the class
// remains usable as a type (forward-declared, sizeof known from PDB) just
// not default-constructible from this stub file.

namespace SP { void SphereHullTest(); }
////////////////////////////////////////////////////////////
//	cSPBoundingBox::Transform
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
// NOTE: dropped cSPObjectPoolT_SP::cContactPoint_2048_::TryToGet - cSPObjectPoolT<T,N>
// is a real-template-syntax type with no flattened header anywhere in headers/
// (no PDB record for this template instantiation); see no_guessing policy.
void cSPBoundingBox::Transform(void)
{
    // TODO: implement (Ghidra body had raw/unresolved addresses - see openspore-reconstruction.md no_guessing policy)
    return;
}
////////////////////////////////////////////////////////////
//	SP::SphereHullTest
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::SphereHullTest(void)
{
    // TODO: implement
    return;
}

namespace SP {
    class cGameData;
    int RCGetTribePopulation(const SP::cGameData *);
}
////////////////////////////////////////////////////////////
//	SP::RCGetTribePopulation
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
int SP::RCGetTribePopulation(const SP::cGameData *param_1)
{
    // TODO: implement
    return compat_zero_t();
}

namespace SP { void BlowUpPlanet(); }
////////////////////////////////////////////////////////////
//	SP::BlowUpPlanet
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::BlowUpPlanet(void)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	SP::cSPSimulatorSpaceGame::PlanetContextDeactivate
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::cSPSimulatorSpaceGame::PlanetContextDeactivate()
{
    // TODO: implement
    return;
}

namespace SP { void AngleToTarget(); }
////////////////////////////////////////////////////////////
//	SP::AngleToTarget
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
// NOTE: dropped EA::COM::interface_cast_...::AutoRefCount(...) - spliced
// namespace-qualified name (decompiler noise), no matching header. See
// openspore-reconstruction.md "decompiler noise".
void SP::AngleToTarget(void)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	SP::cSpaceDefenseMissile::Explode
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::cSpaceDefenseMissile::Explode()
{
    // TODO: implement
    return;
}

namespace SP { void SetKeyVariant(EA::ResourceMan::Key *, int); }
////////////////////////////////////////////////////////////
//	SP::SetKeyVariant
//	Replaces bits 24-28 of the key's group id with the low 5
//	bits of variant.
//
//	INPUT:		key - EA::ResourceMan::Key *
//			variant - int
////////////////////////////////////////////////////////////
void SP::SetKeyVariant(EA::ResourceMan::Key * key, int variant)
{
    key->mGroup =
              key->mGroup ^ (variant << 0x18 ^ key->mGroup) & 0x1f000000;
    return;
}

// StimulusExpiring (SporeApp(V2).c:1531255, name via short-name+pdb-sig, signature from App1.pdb, params typed by App1.pdb layout)
namespace SP { bool8 StimulusExpiring(nSPBehaviorTree::behavior_stimuli::stimulus *); }
////////////////////////////////////////////////////////////
//	SP::StimulusExpiring
//	Returns 0 when pStimulus is set and its Duration is at
//	least 1.0, otherwise 1.
//
//	INPUT:		pStimulus - nSPBehaviorTree::behavior_stimuli::stimulus *
//	OUTPUT:		bool8
//	WARNINGS:	a null stimulus counts as expiring
////////////////////////////////////////////////////////////
bool8 SP::StimulusExpiring(nSPBehaviorTree::behavior_stimuli::stimulus * pStimulus)
{
    if ((pStimulus != 0) && (1.0 < pStimulus->Duration || pStimulus->Duration == 1.0)) {
        return 0;
    }
    return 1;
}

// SP_sGetFoodProgressionByNumber (SporeApp(V2).c:1640032, name via by_body, signature from App1.pdb)
namespace SP { int sGetFoodProgressionByNumber(int); }
////////////////////////////////////////////////////////////
//	SP::sGetFoodProgressionByNumber
//	Food progression for levels 1-5: 200 per level. Any
//	other level gives 0.
//
//	INPUT:		level - int
//	OUTPUT:		int
////////////////////////////////////////////////////////////
int SP::sGetFoodProgressionByNumber(int level)
{
    switch(level) {
    default:
        return 0;
    case 1:
        return 200;
    case 2:
        return 400;
    case 3:
        return 600;
    case 4:
        return 800;
    case 5:
        return 1000;
    }
}

// SP_ilerp (SporeApp(V2).c:1951148, name via by_body, signature from App1.pdb)
namespace SP { float ilerp(float, float, float); }
////////////////////////////////////////////////////////////
//	SP::ilerp
//	Inverse lerp: position of value between param_1 and
//	param_2. 2^-16 is added to the range to avoid division
//	by zero.
//
//	INPUT:		param_1 - float
//			param_2 - float
//			value - float
//	OUTPUT:		float
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
float SP::ilerp(float param_1, float param_2, float value)
{
    return ((double)value - (double)param_1) /
                  (((double)param_2 - (double)param_1) + (double)1.5258789e-05);
}
