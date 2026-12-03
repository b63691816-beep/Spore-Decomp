#pragma once
#include "nSPCreatureAnim/context.h"
// Generated from App1.pdb TPI stream - type_index=0x58ba1, size=0xe4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class context;
}
namespace nSPCreatureAnim {
    namespace v11 {
        class animation_static_data;
    }
}
namespace nSPCreatureAnim {
    namespace v11 {
        class key_data_description;
    }
}

namespace nSPCreatureAnim {
    namespace v11 {
        class animation_channel_static_data
        {
        public:
        enum spasm_flags {
                SPASM_DRAW_CURVE = 1,
                SPASM_MULTIKEY_ENABLED = 2,
            };
        enum flags {
                ENABLED = 1,
                ALLOW_CHANNEL_BLEND = 8,
            };
        enum __unnamed {
                MAGIC = 1312901187,
                NAME_SIZE = 128,
            };
            unsigned long MagicCHAN;  // 0x0
            union { // overlapping PDB members (flattened union)
                unsigned long StaticDataOffset;  // 0x4
                nSPCreatureAnim::v11::animation_static_data * StaticData;  // 0x4
            };
            char Name[128];  // 0x8
            nSPCreatureAnim::context Context;  // 0x88
            unsigned long Flags;  // 0xac
            unsigned long SpasmFlags;  // 0xb0
            unsigned long Reserved1[8];  // 0xb4  (was [32] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
            unsigned long NumKeys;  // 0xd4
            union { // overlapping PDB members (flattened union)
                unsigned long KeysOffsetBytes;  // 0xd8
                unsigned char * Keys;  // 0xd8
            };
            unsigned long NumKeyDataDescriptions;  // 0xdc
            union { // overlapping PDB members (flattened union)
                unsigned long KeyDataDescriptionsOffsetBytes;  // 0xe0
                nSPCreatureAnim::v11::key_data_description * KeyDataDescriptions;  // 0xe0
            };
            animation_channel_static_data();
        };

        static_assert(sizeof(animation_channel_static_data) == 0xe4, "nSPCreatureAnim::v11::animation_channel_static_data size mismatch vs pre-release PDB");
    }
}
