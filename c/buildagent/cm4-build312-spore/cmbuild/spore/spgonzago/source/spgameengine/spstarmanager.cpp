// Sources: src/auto/stubbed/SPStarManager.cpp, src/auto/typed/SP_cPlanetRecord.cpp
#include "compat.h"
#include "EA/AutoRefCount_SP__cStarRecord_.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "EA/AutoRefCount_EA__ResourceMan__DatabasePackedFile_.h"
#include "EA/AutoRefCount_SP__cEmpire_.h"
#include "EA/AutoRefCount_SP__cPlanetRecord_.h"
#include "EA/AutoRefCount_SP__cRelationshipManager_.h"
#include "EA/Variant.h"
#include "SP/STLMapsInsertResult_eastl__map_unsigned_int_EA__AutoRefCount_SP__cStarRecord__eastl__less__0707eca2.h"
#include "SP/cPlanetRecord.h"
#include "SP/cStarManager.h"
#include "SP/cStarManagerCommand.h"
#include "eastl/ListBase_SP__cStarRecord___eastl__allocator_.h"
#include "eastl/ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__Re_75962040.h"
#include "eastl/VectorBase_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h"
#include "eastl/VectorBase_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/VectorBase_SP__cCivData___eastl__sp_vector_allocator_.h"
#include "eastl/VectorBase_int_eastl__fixed_vector_allocator_4_6_4_0_0___.h"
#include "eastl/fixed_vector_allocator_4_6_4_0_0_.h"
#include "eastl/fixed_vector_allocator_4_7_4_0_0_.h"
#include "eastl/list_SP__cStarRecord___eastl__allocator_.h"
#include "eastl/map_unsigned_int_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/pair_cSPVector2_int_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cProperty_fb005c1a.h"
#include "eastl/pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire___.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__pai_18a083f0.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__pai_4d9dd78d.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cPropertyList____east_7804b870.h"
#include "eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h"
#include "eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cPropertyList_____b3d75ed7.h"
#include "eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h"
#include "eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__EmpireStarData__eastl__less_unsign_68d3c903.h"
#include "eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int__bdfa3661.h"
#include "eastl/vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cPlanet__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCommodityNodeData___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cStarRecord___eastl__allocator_.h"
#include "eastl/vector_SP__cStar___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cToolObjectData_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_cSPVector2_int__eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h"
#include "eastl/vector_int_eastl__fixed_vector_allocator_4_6_4_0_0___.h"
#include "eastl/vector_int_eastl__fixed_vector_allocator_4_7_4_0_0___.h"
#include "eastl/vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned__7abd32d7.h"

namespace anonymous_namespace_ {
    SP::cIObjectDatabaseIStream *operator_cIObjectDatabaseIStream_cSingletonContainerGameTimeManager(SP::cIObjectDatabaseIStream *self);
    void sPickPlanetKeyForBarrenType(SP::cPlanetRecord *param_1);
    cSPVector3 sRandomAxis(float param_1);
    void sPickPlanetKeyForHabitableType(SP::cPlanetRecord *param_1);
} // namespace anonymous_namespace_
////////////////////////////////////////////////////////////
//	anonymous_namespace_::sPickPlanetKeyForBarrenType
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void anonymous_namespace_::sPickPlanetKeyForBarrenType(SP::cPlanetRecord *param_1)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::sRandomAxis
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
cSPVector3 anonymous_namespace_::sRandomAxis(float param_1)
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::sPickPlanetKeyForHabitableType
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void anonymous_namespace_::sPickPlanetKeyForHabitableType(SP::cPlanetRecord *param_1)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	SP::cStarManager::CommitPlanetRecords
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::cStarManager::CommitPlanetRecords()
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	SP::cStarManager::ActivatePlanetRecordsForSolarVisit
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::cStarManager::ActivatePlanetRecordsForSolarVisit(SP::cStarRecord *param_2, SP::cStarManager::tGenerationPreferences *param_3)
{
    // TODO: implement
    return;
}
// NOTE: 4 decompiler-noise eastl:: function(s) dropped from this file (spliced namespace names with no matching header; see openspore-reconstruction.md "decompiler noise").
// NOTE: 5 functions dropped: EA::Variant::Variant(byte) (matches none of the 10 declared ctors by type - arity-only match would be a guess);
// anonymous_namespace_::operator_cIObjectDatabaseIStream_... (lost conversion-operator target); AutoRefCount_EA::ResourceMan::DatabasePackedFile_
// ctor (spliced namespace name); vector<vector<AutoRefCount<cStarRecord>>>::begin/end (`*void` param = broken signature).

////////////////////////////////////////////////////////////
//	SP::cPlanetRecord::SetIsBlownUp
//	Sets or clears the blown-up flag (bit 0x100 of flags).
//
//	INPUT:		flag - bool8
////////////////////////////////////////////////////////////
// SP_cPlanetRecord_SetIsBlownUp (SporeApp(V2).c:1207435, name via by_body, retail body typed by App1.pdb layout)
void SP::cPlanetRecord::SetIsBlownUp(bool8 flag)
{
    flags =
              -(uint)(flag != '\0') & 0x100 | flags & 0xfffffeff;
    return;
}

////////////////////////////////////////////////////////////
//	SP::cPlanetRecord::SetUnhappy
//	Sets or clears the unhappy flag (bit 0x200 of flags).
//
//	INPUT:		flag - bool8
////////////////////////////////////////////////////////////
// SP_cPlanetRecord_SetUnhappy (SporeApp(V2).c:1207453, name via by_body, retail body typed by App1.pdb layout)
void SP::cPlanetRecord::SetUnhappy(bool8 flag)
{
    flags =
              -(uint)(flag != '\0') & 0x200 | flags & 0xfffffdff;
    return;
}
