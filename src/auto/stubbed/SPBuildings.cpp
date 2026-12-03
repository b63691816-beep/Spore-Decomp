#include "compat.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "cSPTransform.h"
#include "cSPVector3.h"
#include "EA/AutoRefCount_SP__cHitSphere_.h"
#include "EA/COM/ClassId.h"
#include "SP/cBuilding.h"
#include "SP/cBuildingCityHall.h"
#include "SP/cBuildingEntertainment.h"
#include "SP/cBuildingHouse.h"
#include "SP/cBuildingIndustry.h"
#include "SP/cPropertyInfo_float_.h"
#include "SP/cTurret.h"
#include "SP/cTurretRotatorLocomotion.h"
#include "eastl/copy_backward_generic_iterator_0_0_.h"
#include "eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h"
#include "eastl/fill_imp_0_.h"
#include "eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h"
#include "eastl/vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPTransform_eastl__sp_vector_allocator_.h"
void SP::cBuildingCityHall::UpdateMoney()
{
    // TODO: implement
    return;
}
EA::COM::ClassId SP::cBuildingCityHall::GetClassId()
{
    // TODO: implement
    return compat_zero_t();
}
void SP::cBuildingIndustry::Shutdown()
{
    // TODO: implement
    return;
}
// NOTE: dropped `EA::AutoRefCount_SP__cHitSphere_::operator(undefined4 *)` - Ghidra lost the
// operator symbol; header has operator=/operator*/operator->/conversion, and which one a lone
// `undefined4 *` maps to would be a guess (no_guessing policy).
bool8 SP::cTurret::CanHitTarget(SP::cCombatant *param_2)
{
    // TODO: implement
    return compat_zero_t();
}
void SP::cTurret::NotifyAttack(SP::cCombatant *param_2)
{
    // TODO: implement
    return;
}
void SP::cTurretRotatorLocomotion::Execute(SP::tPhysicsData *param_2)
{
    // TODO: implement
    return;
}
// NOTE: dropped SP::cBuilding::cBuilding() - members with no default ctor (eastl strings,
// vectors, deque) would need a fabricated initializer list; see "no default ctor" trap in
// openspore-reconstruction.md.
void SP::cBuildingCityHall::AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *param_2)
{
    // TODO: implement
    return;
}
