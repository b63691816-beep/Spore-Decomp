#pragma once
// Generated from App1.pdb TPI stream - type_index=0x58c99, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace v6 {
        class animation_event_static_data
        {
        public:
        enum flags {
                TYPE_MASK = 513,
                TYPE_SOUND = 0,
                TYPE_EFFECT = 1,
                TYPE_DATA = 512,
                TYPE_PHYSICS = 513,
                NUM_TYPES = 4,
                SPAWN_MASK = 6,
                SPAWN_ORIGIN = 0,
                SPAWN_PRIMARY = 2,
                SPAWN_SECONDARY = 4,
                SPAWN_PRIMARY_ORIGIN = 6,
                NUM_SPAWNS = 4,
                ALIGN_MASK = 8,
                ALIGN_BODY = 0,
                ALIGN_VELOCITY = 8,
                NUM_ALIGNS = 2,
                ATTACH_MASK = 16,
                ATTACH_NONE = 0,
                ATTACH_BODY = 16,
                NUM_ATTACHES = 2,
                NUM_ATTACHS = 2,
                NAME_MASK = 1056,
                NAME_IS_NONE = 0,
                NAME_IS_PACKED_STRING = 32,
                NAME_IS_ALLOC_STRING = 1024,
                NAME_UNUSED = 1056,
                NUM_NAMES = 3,
                STOP_MASK = 192,
                STOP_NONE = 0,
                STOP_SOFT = 64,
                STOP_HARD = 128,
                STOP_UNUSED = 192,
                NUM_STOPS = 3,
                LOOP_MASK = 256,
                LOOP_NONE = 0,
                LOOP_ONCE_ONLY = 256,
                NUM_LOOPS = 2,
                VALUE0_USED = 2048,
                SCALE_MASK = 4096,
                SCALE_EFFECT = 4096,
                NUM_SCALES = 2,
            };
            unsigned long TypeAndFlags;  // 0x0
            unsigned long ConditionFOURCC;  // 0x4
            unsigned long NameID;  // 0x8
            union { // overlapping PDB members (flattened union)
                unsigned long NameStringOffsetBytes;  // 0xc
                char * NameString;  // 0xc
            };
            float Value0;  // 0x10
            unsigned long Reserved[3];  // 0x14  (was [12] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
        };

        static_assert(sizeof(animation_event_static_data) == 0x20, "nSPCreatureAnim::v6::animation_event_static_data size mismatch vs pre-release PDB");
    }
}
