#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2a1fa, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace latest_version {
        class key_data_frame_info
        {
        public:
        enum keyed_flags {
                OWN_TARGET_POS = 1,
                OVERRIDE_GAIT = 2,
            };
        enum __unnamed {
                MAX_NUM_EVENTS = 255,
            };
            union { // overlapping PDB members (flattened union)
                unsigned long FrameI;  // 0x0
                float FrameF;  // 0x0
            };
            unsigned long UID;  // 0x4
            unsigned short EventIndex;  // 0x8
            unsigned char NumEvents;  // 0xa
            unsigned char Reserved0;  // 0xb
            unsigned long KeyedFlags;  // 0xc
            unsigned long Reserved1;  // 0x10
        };

        static_assert(sizeof(key_data_frame_info) == 0x14, "nSPCreatureAnim::latest_version::key_data_frame_info size mismatch vs pre-release PDB");
    }
}
