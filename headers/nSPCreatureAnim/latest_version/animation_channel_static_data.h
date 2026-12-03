#pragma once
#include "nSPCreatureAnim/context.h"
// Generated from App1.pdb TPI stream - type_index=0x2a323, size=0xe4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class context;
}
namespace nSPCreatureAnim {
    namespace latest_version {
        class animation_static_data;
    }
}
namespace nSPCreatureAnim {
    namespace latest_version {
        class key_data_description;
    }
}

namespace nSPCreatureAnim {
    namespace latest_version {
        class animation_channel_static_data
        {
        public:
        enum spasm_flags {
                SPASM_DRAW_CURVE = 1,
                SPASM_MULTISELECTED = 2,
            };
        enum flags {
                ENABLED = 1,
                MIRROR_SAGITTAL_CURVES_ON_LEFT = 2,
                REQUIRED = 4,
                HAS_EVENTS = 8,
                INVALID_GROUP = 255,
            };
        enum __unnamed {
                MAGIC = 1312901187,
                NAME_SIZE = 128,
            };
            unsigned long MagicCHAN;  // 0x0
            union { // overlapping PDB members (flattened union)
                unsigned long StaticDataOffset;  // 0x4
                nSPCreatureAnim::latest_version::animation_static_data * StaticData;  // 0x4
            };
            char Name[128];  // 0x8
            nSPCreatureAnim::context Context;  // 0x88
            unsigned short Flags;  // 0xac
            unsigned char BlendGroup;  // 0xae
            unsigned char VariantGroup;  // 0xaf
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
                nSPCreatureAnim::latest_version::key_data_description * KeyDataDescriptions;  // 0xe0
            };
            void Clear();
            animation_channel_static_data();
        };

        static_assert(sizeof(animation_channel_static_data) == 0xe4, "nSPCreatureAnim::latest_version::animation_channel_static_data size mismatch vs pre-release PDB");
    }
}
