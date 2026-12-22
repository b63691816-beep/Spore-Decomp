#pragma once
#include "nSPCreatureAnim/goal_pos_rot.h"
namespace nSPCreatureAnim { class animation_bind_data; }
namespace nSPCreatureAnim { class creature_instance_data; }
namespace nSPCreatureAnim { namespace latest_version { class animation_static_data; }}
#include "EA/AutoRefCount_nSPCreatureAnim__animation_bind_data_const__.h"
#include "EA/AutoRefCount_nSPCreatureAnim__creature_instance_data_.h"
#include "EA/AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data_const__.h"
#include "eastl/vector_nSPCreatureAnim__animation_channel_instance_data_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2a224, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class animation_channel_instance_data;
}
namespace nSPCreatureAnim {
    class goal_pos_rot;
}

    #include "nSPCreatureAnim/animation_instance_data_event_record.h"
    #include "eastl/vector_nSPCreatureAnim__animation_instance_data__event_record_eastl__sp_vector_allocator_.h"
namespace nSPCreatureAnim {
class animation_instance_data
    {
    public:
        typedef nSPCreatureAnim::animation_instance_data_event_record event_record;
        EA::AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data_const__ static_data;  // 0x0
        EA::AutoRefCount_nSPCreatureAnim__creature_instance_data_ creature;  // 0x4
        EA::AutoRefCount_nSPCreatureAnim__animation_bind_data_const__ bind_data;  // 0x8
        nSPCreatureAnim::goal_pos_rot WalkGoalDelta;  // 0xc
        unsigned long VariantIndex;  // 0x30
        unsigned long PlayingUID;  // 0x34
        nSPCreatureAnim::animation_channel_instance_data * Channels;  // 0x38
        eastl::vector_nSPCreatureAnim__animation_channel_instance_data_eastl__sp_vector_allocator_ Channels_storage;  // 0x3c
        bool8 Playing;  // 0x4c
        bool8 Loop;  // 0x4d
        double TotalPlayedTime;  // 0x50
        double Duration;  // 0x58
        unsigned long seq;  // 0x60
        unsigned long loop_count;  // 0x64
        float GetStaticDuration();
        eastl::vector_nSPCreatureAnim__animation_instance_data__event_record_eastl__sp_vector_allocator_ EventQueue;  // 0x68
        long RefCount;  // 0x78
        long AddRef();
        long Release();
        bool8 Bind(const nSPCreatureAnim::latest_version::animation_static_data *, nSPCreatureAnim::creature_instance_data *, const nSPCreatureAnim::animation_bind_data *);
        void Clear(bool8);
        animation_instance_data(const nSPCreatureAnim::animation_instance_data *);
        animation_instance_data();
        ~animation_instance_data();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(animation_instance_data) == 0x80, "nSPCreatureAnim::animation_instance_data size mismatch vs pre-release PDB");
}
