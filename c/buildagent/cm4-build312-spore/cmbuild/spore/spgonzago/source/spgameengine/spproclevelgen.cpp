// Sources: src/auto/stubbed/SPProcLevelGen.cpp
#include "compat.h"
#include "cSPColorRGB.h"
#include "cSPTransform.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"
#include "SP/nProcLevelGen/cFormationAggregateModOperator.h"
#include "SP/nProcLevelGen/cFormationOperator.h"
#include "SP/nProcLevelGen/cFormationOperatorHuddle.h"
#include "SP/nProcLevelGen/cLineCommand.h"
#include "SP/nProcLevelGen/cViableAreaContext.h"
#include "SP/tCityAppearanceInfo.h"
#include "eastl/VectorBase_SP__cTribeData___eastl__sp_vector_allocator_.h"
#include "eastl/VectorBase_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_.h"
#include "eastl/fixed_hashtable_allocator_18_72_16_8_0_1_.h"
#include "eastl/generic_iterator_cSPColorRGB___void_.h"
#include "eastl/less_eastl__pair_unsigned_int_unsigned_int___.h"
#include "eastl/rbtree_int_eastl__pair_int_const__int__eastl__less_int__eastl__allocator_eastl__use_first__c7cbc1ce.h"
#include "eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cGameplayMarker__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCivData___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCubeMapIndex_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cGameplayMarker___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cTribeData___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__nProcLevelGen__tTerrainObstacle_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__cTreeClumpData__eastl__fixed_vector_allocator_5872_256_8_0_1___.h"
#include "eastl/vector_eastl__vector_cSPVector3_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h"

namespace SP {
    class cIObjectDatabaseOStream;
    namespace nProcLevelGen {
        bool8 WritePLGData(SP::cIObjectDatabaseOStream *param_1);
        undefined4 DrawViableAreas(undefined4 *param_1);
        int GetTRGStartingLocation(int param_1, int param_2, int param_3);
        int GetTRGStartingLocation(int param_1, undefined4 *param_2, undefined4 *param_3);
        int GenerateNouns(int param_1);
        void EnsureWorldIsPreparedForLevelGen(undefined4 param_1);
        namespace _anonymous_namespace_ {
            void CreateNounGameplayMarker(undefined4 *param_1);
        }
    }
}

////////////////////////////////////////////////////////////
//	SP::nProcLevelGen::WritePLGData
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
// NOTE: ~11 other "functions" that Ghidra emitted in this file were dropped -
// decompiler noise (mangled/concatenated namespace-qualified EASTL internals
// like eastl::pop_heap_EA::..., eastl::uninitialized_move_commit_SP::...,
// eastl::vector_SP::nProcLevelGen::cCellInfo::..::DoInsertValue, plus
// EA::AutoRefCount_SP__nProcLevelGen::cFormationCommand_::operator_..., none of
// which exist as real declared methods in headers/). Some also called
// SP::cMeshSimplifier::Simplify mid-body, which is unrelated. See
// openspore-reconstruction.md no_guessing policy. The 7 real free functions
// below have no PDB header (namespace-level free functions are not dumped by
// gen_headers.py) so their declarations are reconstructed here from Ghidra's
// own signatures, bodies were already empty TODO stubs.
bool8 SP::nProcLevelGen::WritePLGData(SP::cIObjectDatabaseOStream *param_1)
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	SP::nProcLevelGen::_anonymous_namespace_::CreateNounGameplayMarker
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::nProcLevelGen::_anonymous_namespace_::CreateNounGameplayMarker(undefined4 *param_1)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	SP::nProcLevelGen::DrawViableAreas
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
undefined4 SP::nProcLevelGen::DrawViableAreas(undefined4 *param_1)
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	SP::nProcLevelGen::GetTRGStartingLocation
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
int SP::nProcLevelGen::GetTRGStartingLocation(int param_1, int param_2, int param_3)
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	SP::nProcLevelGen::GetTRGStartingLocation
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
int SP::nProcLevelGen::GetTRGStartingLocation(int param_1, undefined4 *param_2, undefined4 *param_3)
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	SP::nProcLevelGen::GenerateNouns
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
int SP::nProcLevelGen::GenerateNouns(int param_1)
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(undefined4 param_1)
{
    // TODO: implement
    return;
}
