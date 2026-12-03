#pragma once
#include "nSPCreatureAnim/fat_key.h"
#include "eastl/vector_unsigned_long_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2a266, size=0x3d4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class fat_key;
}
namespace nSPCreatureAnim {
    namespace latest_version {
        class animation_channel_static_data;
    }
}

namespace nSPCreatureAnim {
    class animation_channel_instance_data
    {
    public:
        const nSPCreatureAnim::latest_version::animation_channel_static_data * static_data;  // 0x0
        nSPCreatureAnim::fat_key FatKey;  // 0x4
        nSPCreatureAnim::fat_key PreviousFatKey;  // 0x1c0
        unsigned long IndexChannelToFatKey[9];  // 0x37c  (was [36] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
        unsigned long IndexFatKeyToChannel[9];  // 0x3a0  (was [36] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
        eastl::vector_unsigned_long_eastl__sp_vector_allocator_ Seqs;  // 0x3c4
        void Clear();
        bool8 Bind(const nSPCreatureAnim::latest_version::animation_channel_static_data *);
        animation_channel_instance_data(const nSPCreatureAnim::animation_channel_instance_data *);
        animation_channel_instance_data();
        ~animation_channel_instance_data();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(animation_channel_instance_data) == 0x3d4, "nSPCreatureAnim::animation_channel_instance_data size mismatch vs pre-release PDB");
}
