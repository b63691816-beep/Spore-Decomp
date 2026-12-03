#pragma once
namespace eastl { class map_eastl__pair_EA__AutoRefCount_nSPCreatureAnim__creature_static_data_const___unsigned_int__EA__AutoRefCount_nSPCreatureAnim__animation_bind_data__eastl__less_eastl__pair_EA__AutoRefCount_nSPCreatureAnim__creature_static_data_const___unsigned_int____eastl__allocator_; }
namespace eastl { class map_unsigned_int_EA__AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data__eastl__less_unsigned_int__eastl__allocator_; }
namespace eastl { class map_unsigned_int_eastl__pair_unsigned_int_unsigned_int__eastl__less_unsigned_int__eastl__allocator_; }
namespace eastl { class map_unsigned_int_eastl__vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator____eastl__less_unsigned_int__eastl__allocator_; }
namespace eastl { class map_unsigned_int_eastl__vector_unsigned_int_eastl__sp_vector_allocator__eastl__less_unsigned_int__eastl__allocator_; }
namespace eastl { class vector_EA__AutoRefCount_nSPCreatureAnim__animation_instance_data__eastl__sp_vector_allocator_; }
namespace eastl { class vector_nSPCreatureAnim__capability_name_eastl__sp_vector_allocator_; }
namespace eastl { class vector_nSPCreatureAnim__creature_effect___eastl__sp_vector_allocator_; }
namespace eastl { class vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_nSPCreatureAnim__animation_bind_data_.h"
#include "EA/AutoRefCount_nSPCreatureAnim__animation_instance_data_.h"
#include "EA/AutoRefCount_nSPCreatureAnim__creature_static_data_const__.h"
#include "EA/AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data_.h"
#include "eastl/less_eastl__pair_EA__AutoRefCount_nSPCreatureAnim__creature_static_data_const___unsigned_int___.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_eastl__pair_EA__AutoRefCount_nSPCreatureAnim__creature_static_data_const___unsigned_in_43a8d074.h"
#include "eastl/map_unsigned_int_EA__AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data___3cc25f82.h"
#include "eastl/map_unsigned_int_eastl__pair_unsigned_int_unsigned_int__eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_eastl__vector_nSPCreatureAnim__deform_description_eastl__sp_vector_alloca_e54771ed.h"
#include "eastl/map_unsigned_int_eastl__vector_unsigned_int_eastl__sp_vector_allocator__eastl__less_unsign_cf408991.h"
#include "eastl/pair_EA__AutoRefCount_nSPCreatureAnim__creature_static_data_const___unsigned_int_.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
#include "eastl/vector_EA__AutoRefCount_nSPCreatureAnim__animation_instance_data__eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPCreatureAnim__capability_name_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPCreatureAnim__creature_effect___eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x26b52, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class baked_anim_manager;
}

namespace nSPCreatureAnim {
    class animation_globals
    {
    public:
        eastl::map_unsigned_int_EA__AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data__eastl__less_unsigned_int__eastl__allocator_ * mAnimationFileCache;  // 0x0
        eastl::map_eastl__pair_EA__AutoRefCount_nSPCreatureAnim__creature_static_data_const___unsigned_int__EA__AutoRefCount_nSPCreatureAnim__animation_bind_data__eastl__less_eastl__pair_EA__AutoRefCount_nSPCreatureAnim__creature_static_data_const___unsigned_int____eastl__allocator_ * mAnimationBindDataCache;  // 0x4
        unsigned int mAnimationFileCacheSize;  // 0x8
        eastl::vector_EA__AutoRefCount_nSPCreatureAnim__animation_instance_data__eastl__sp_vector_allocator_ * mAnimationInstanceCache;  // 0xc
        eastl::vector_nSPCreatureAnim__creature_effect___eastl__sp_vector_allocator_ * mCreatureEffectCache;  // 0x10
        eastl::vector_nSPCreatureAnim__capability_name_eastl__sp_vector_allocator_ * mAllCapNames;  // 0x14
        eastl::map_unsigned_int_eastl__pair_unsigned_int_unsigned_int__eastl__less_unsigned_int__eastl__allocator_ * mCapNameToFOURCCAndIndex;  // 0x18
        eastl::map_unsigned_int_eastl__vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator____eastl__less_unsigned_int__eastl__allocator_ * mDeformMap;  // 0x1c
        eastl::vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_ * mNoDeforms;  // 0x20
        eastl::map_unsigned_int_eastl__vector_unsigned_int_eastl__sp_vector_allocator__eastl__less_unsigned_int__eastl__allocator_ * mAggregateCaps;  // 0x24
        nSPCreatureAnim::baked_anim_manager * mBakedAnimManager;  // 0x28
        bool8 mInitialized;  // 0x2c
        void Init();
        void Shutdown();
        animation_globals();
    };

    static_assert(sizeof(animation_globals) == 0x30, "nSPCreatureAnim::animation_globals size mismatch vs pre-release PDB");
}
