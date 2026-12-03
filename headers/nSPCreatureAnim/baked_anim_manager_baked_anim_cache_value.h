#pragma once
#include "EA/AutoRefCount_nSPCreatureAnim__animation_instance_data_.h"
#include "EA/AutoRefCount_nSPCreatureAnim__baked_animation_.h"
// Generated from App1.pdb TPI stream (extracted nested type - Fix#41)
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class baked_anim_manager_baked_anim_cache_value
    {
    public:
        EA::AutoRefCount_nSPCreatureAnim__animation_instance_data_ mAnim;  // 0x0
        EA::AutoRefCount_nSPCreatureAnim__baked_animation_ mBakedAnim;  // 0x4
        unsigned long mNextFrameSequenceCounter;  // 0x8
        baked_anim_manager_baked_anim_cache_value(const nSPCreatureAnim::baked_anim_manager_baked_anim_cache_value *);
        baked_anim_manager_baked_anim_cache_value();
        ~baked_anim_manager_baked_anim_cache_value();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
