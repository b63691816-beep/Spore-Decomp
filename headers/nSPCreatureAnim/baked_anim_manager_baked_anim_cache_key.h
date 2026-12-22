#pragma once
#include "EA/AutoRefCount_nSPCreatureAnim__creature_static_data_const__.h"
namespace nSPCreatureAnim { class creature_static_data; }
namespace nSPCreatureAnim { namespace latest_version { class animation_static_data; }}
// Generated from App1.pdb TPI stream (extracted nested type - Fix#41)
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class baked_anim_manager_baked_anim_cache_key
    {
    public:
        EA::AutoRefCount_nSPCreatureAnim__creature_static_data_const__ mSpecies;  // 0x0
        unsigned long mAnimKey;  // 0x4
        unsigned long mAnimID;  // 0x8
        baked_anim_manager_baked_anim_cache_key(const nSPCreatureAnim::baked_anim_manager_baked_anim_cache_key *);
        baked_anim_manager_baked_anim_cache_key(const nSPCreatureAnim::creature_static_data *, const nSPCreatureAnim::latest_version::animation_static_data *);
        ~baked_anim_manager_baked_anim_cache_key();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
