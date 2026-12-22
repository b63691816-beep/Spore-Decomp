#pragma once
#include "EA/AutoRefCount_nSPCreatureAnim__animation_instance_data_.h"
#include "EA/AutoRefCount_nSPCreatureAnim__baked_animation_.h"
namespace eastl { class rbtree_iterator_eastl__pair_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_const__nSPCreatureAnim__baked_anim_manager__baked_anim_cache_value__eastl__pair_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_const__nSPCreatureAnim__baked_anim_manager__baked_anim_cache_value____eastl__pair_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_const__nSPCreatureAnim__baked_anim_manager__baked_anim_cache_value____; }
namespace nSPCreatureAnim { class baked_animation; }
namespace nSPCreatureAnim { class creature_instance_data; }
namespace nSPCreatureAnim { class creature_static_data; }
namespace nSPCreatureAnim { namespace latest_version { class animation_static_data; }}
#include "EA/AutoRefCount_nSPCreatureAnim__creature_instance_data_.h"
#include "EA/AutoRefCount_nSPCreatureAnim__creature_static_data_const__.h"
#include "eastl/less_EA__AutoRefCount_nSPCreatureAnim__creature_static_data_const____.h"
#include "eastl/map_EA__AutoRefCount_nSPCreatureAnim__creature_static_data_const___EA__AutoRefCount_nSPCre_54af47de.h"
// Generated from App1.pdb TPI stream - type_index=0x2a539, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "nSPCreatureAnim/baked_anim_manager_baked_anim_cache_value.h"
    #include "nSPCreatureAnim/baked_anim_manager_baked_anim_cache_key.h"
    #include "nSPCreatureAnim/baked_anim_manager_baked_anim_cache_key_lt.h"
    #include "eastl/map_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_nSPCreatureAnim__baked_anim__f9b0028a.h"
#include "eastl/pair_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_const__nSPCreatureAnim__bak_2a2310d6.h"
#include "eastl/rbtree_iterator_eastl__pair_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_cons_0c61f436.h"
namespace nSPCreatureAnim {
class baked_anim_manager
    {
    public:
        typedef nSPCreatureAnim::baked_anim_manager_baked_anim_cache_value baked_anim_cache_value;
        typedef nSPCreatureAnim::baked_anim_manager_baked_anim_cache_key baked_anim_cache_key;
        typedef nSPCreatureAnim::baked_anim_manager_baked_anim_cache_key_lt baked_anim_cache_key_lt;
        baked_anim_manager(const nSPCreatureAnim::baked_anim_manager *);
        baked_anim_manager();
        ~baked_anim_manager();
        void Init();
        void Shutdown();
        void ClearAllCaches();
        nSPCreatureAnim::creature_instance_data * AddSpeciesToCache(const nSPCreatureAnim::creature_static_data *, bool8);
        void RemoveSpeciesFromCache(const nSPCreatureAnim::creature_static_data *);
        void AddAnimationForSpecies(const nSPCreatureAnim::creature_static_data *, const nSPCreatureAnim::latest_version::animation_static_data *, bool8);
        void RemoveAnimationForSpecies(const nSPCreatureAnim::creature_static_data *, const nSPCreatureAnim::latest_version::animation_static_data *);
        void ClearAnimationsForSpecies(const nSPCreatureAnim::creature_static_data *);
        void RemoveAnimationFromCache(const nSPCreatureAnim::latest_version::animation_static_data *);
        int GetBakerRefCount(const nSPCreatureAnim::latest_version::animation_static_data *);
        int GetBakerRefCount(const nSPCreatureAnim::creature_static_data *);
        void UpdateWithBudget(float);
        void BakeAllAnimations();
        void BakeNextFrame(const nSPCreatureAnim::creature_static_data *, const nSPCreatureAnim::latest_version::animation_static_data *);
        nSPCreatureAnim::baked_animation * GetBakedAnimation(const nSPCreatureAnim::creature_static_data *, const nSPCreatureAnim::latest_version::animation_static_data *);
        void BakeAnimationFrameForCacheEntry(eastl::rbtree_iterator_eastl__pair_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_const__nSPCreatureAnim__baked_anim_manager__baked_anim_cache_value__eastl__pair_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_const__nSPCreatureAnim__baked_anim_manager__baked_anim_cache_value____eastl__pair_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_const__nSPCreatureAnim__baked_anim_manager__baked_anim_cache_value____ *, unsigned long);
        void BakeNextAnimationFrameForCacheEntry(eastl::rbtree_iterator_eastl__pair_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_const__nSPCreatureAnim__baked_anim_manager__baked_anim_cache_value__eastl__pair_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_const__nSPCreatureAnim__baked_anim_manager__baked_anim_cache_value____eastl__pair_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_const__nSPCreatureAnim__baked_anim_manager__baked_anim_cache_value____ *);
        void ClearBakedAnimEntry(eastl::rbtree_iterator_eastl__pair_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_const__nSPCreatureAnim__baked_anim_manager__baked_anim_cache_value__eastl__pair_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_const__nSPCreatureAnim__baked_anim_manager__baked_anim_cache_value____eastl__pair_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_const__nSPCreatureAnim__baked_anim_manager__baked_anim_cache_value____ *);
        unsigned long mBakedAnimCacheSize;  // 0x0
        eastl::map_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_value_nSPCreatureAnim__baked_anim_manager__baked_anim_cache_key_lt_eastl__allocator_ mBakedAnimCache;  // 0x4
        eastl::map_EA__AutoRefCount_nSPCreatureAnim__creature_static_data_const___EA__AutoRefCount_nSPCreatureAnim__creature_instance_data__eastl__less_EA__AutoRefCount_nSPCreatureAnim__creature_static_data_const_____eastl__allocator_ mSpeciesInstances;  // 0x20
        nSPCreatureAnim::baked_anim_manager::baked_anim_cache_key mLastUpdatedKey;  // 0x3c
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(baked_anim_manager) == 0x48, "nSPCreatureAnim::baked_anim_manager size mismatch vs pre-release PDB");
}
