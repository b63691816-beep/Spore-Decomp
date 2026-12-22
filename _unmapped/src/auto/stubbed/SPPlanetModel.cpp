#include "compat.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"
#include "EA/AutoRefCount_SP__cAirTradeRoutesGfx_.h"
#include "EA/AutoRefCount_SP__cLandTradeRoutesGfx_.h"
#include "EA/AutoRefCount_SP__cSeaTradeRoutesGfx_.h"
#include "SP/cAirTradeRoutesGfx.h"
#include "SP/cLandTradeRoutesGfx.h"
#include "SP/cPlanetModel.h"
#include "SP/cPlanetRibbonGfx.h"
#include "SP/cSeaTradeRoutesGfx.h"
#include "SP/cTerrainDecalSegmentInfo.h"
#include "eastl/VectorBase_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___.h"
#include "eastl/VectorBase_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_.h"
#include "eastl/VectorBase_cSPVector3_eastl__fixed_vector_allocator_12_64_4_0_1___.h"
#include "eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h"
#include "eastl/fixed_vector_cSPVector3_64_1_.h"
#include "eastl/generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_.h"
#include "eastl/generic_iterator_SP__cPoliticalZone___void_.h"
#include "eastl/hashtable_SP__cCubeMapIndex_eastl__pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBounda_96a34cc7.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBou_b672329e.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_SP__cCubeMapIndex_eastl__pair_SP___6caf3a41.h"
#include "eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h"
#include "eastl/vector_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___.h"
#include "eastl/vector_SP__cPoliticalZone_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSeaTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_.h"
namespace anonymous_namespace_ {
    void WrapCornerIndex(void *self, int param_1, int *param_2);
}
void anonymous_namespace_::WrapCornerIndex(void *self, int param_1, int *param_2)
{
    // TODO: implement
    return;
}
// NOTE: dropped eastl::fixed_vector_cSPVector3_64_1_::~fixed_vector_cSPVector3_64_1_(int,uint) -
// destructors cannot take parameters; body called unrelated SP::cMeshSimplifier::Simplify -
// decompiler noise (mis-attributed fragment), see openspore-reconstruction.md category #7.
// NOTE: 2 decompiler-noise eastl:: function(s) dropped from this file (spliced namespace names with no matching header; see openspore-reconstruction.md "decompiler noise").
