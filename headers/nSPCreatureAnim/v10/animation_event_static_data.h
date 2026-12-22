#pragma once
// Generated from App1.pdb TPI stream - type_index=0x58bc1, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace v10 {
        class animation_event_static_data
        {
        public:
        enum type_and_flags {
                TYPE_MASK = 7,
                TYPE_SOUND = 0,
                TYPE_EFFECT = 1,
                TYPE_DATA = 2,
                TYPE_PHYSICS = 3,
                TYPE_STOP = 4,
                TYPE_ID_DATA = 5,
                TYPE_AUDIO_PROPERTY = 6,
                TYPE_UNUSED = 7,
                NUM_TYPES = 7,
                LOOP_ONCE_ONLY = 8,
                STOP_HARD = 16,
                NO_STOP_ON_END = 32,
                NAME_MASK = 192,
                NAME_IS_NONE = 0,
                NAME_IS_PACKED_STRING = 64,
                NAME_IS_ALLOC_STRING = 128,
                NAME_UNUSED = 192,
                NUM_NAMES = 3,
                DATA0_MASK = 768,
                DATA0_NONE = 0,
                DATA0_INT = 256,
                DATA0_FLOAT = 512,
                DATA0_DEFORM = 768,
                NUM_DATA0S = 4,
                LIP_SYNC = 1024,
                UPDATE_SOURCE_MASK = 6144,
                UPDATE_SOURCE_BIT = 2048,
                UPDATE_SOURCE_SCALE_BIT = 6144,
                UPDATE_SOURCE_NONE = 0,
                UPDATE_SOURCE_NO_SCALE = 2048,
                UPDATE_SOURCE_ONLY_SCALE = 6144,
                UPDATE_SOURCE_AND_SCALE = 6144,
                NUM_UPDATE_SOURCES = 4,
                UPDATE_DESTINATION = 8192,
            };
        enum location_flags {
                LOCATION_TYPE_MASK = 15,
                LOCATION_TYPE_NONE = 0,
                LOCATION_TYPE_CREATURE_ACTUAL_ORIGIN = 1,
                LOCATION_TYPE_CREATURE_PRIMARY = 2,
                LOCATION_TYPE_CREATURE_SECONDARY = 3,
                LOCATION_TYPE_CREATURE_CUSTOM_QUERY = 4,
                LOCATION_TYPE_TARGET_CREATURE = 5,
                LOCATION_TYPE_TARGET_CREATURE_CUSTOM_QUERY = 6,
                LOCATION_TYPE_TARGET_CREATURE_ACTUAL_ORIGIN = 7,
                LOCATION_TYPE_TARGET_POSROT = 8,
                LOCATION_TYPE_WORLD_ORIGIN = 9,
                NUM_LOCATION_TYPES = 10,
                NO_TARGET_FALLBACK = 16384,
                CONTEXT_FILTER_MASK = 112,
                CONTEXT_FILTER_ALL = 0,
                CONTEXT_FILTER_FIRST_BODY = 16,
                CONTEXT_FILTER_NOT_FIRST_BODY = 32,
                CONTEXT_FILTER_FILTERED_BODY = 48,
                CONTEXT_FILTER_NOT_FILTERED_BODY = 64,
                CONTEXT_FILTER_UNUSED0 = 80,
                CONTEXT_FILTER_UNUSED1 = 96,
                CONTEXT_FILTER_UNUSED2 = 112,
                NUM_CONTEXT_FILTERS = 5,
                SCALE_MASK = 33152,
                SCALE_NONE = 0,
                SCALE_LOCATION_CREATURE = 128,
                SCALE_DATA0 = 256,
                SCALE_PLAYING_CREATURE = 384,
                SCALE_LOCATION_BBOX = 32768,
                NUM_SCALES = 5,
                ALIGNMENT_MASK = 3584,
                ALIGNMENT_LOCATION_ORIENTATION = 0,
                ALIGNMENT_LOCATION_VELOCITY = 512,
                ALIGNMENT_LOCATION_CREATURE_ORIENTATION = 1024,
                ALIGNMENT_Z_UP = 1536,
                ALIGNMENT_Z_GROUND = 2048,
                ALIGNMENT_WORLD = 2560,
                NUM_ALIGNMENTS = 6,
                POSITION_MODIFIER_FLOOR = 4096,
                POSITION_MODIFIER_ALT_ORIGIN = 8192,
            };
        class custom_context_target
            {
            public:
                unsigned long TypeAndFlags;  // 0x0
                unsigned long Query;  // 0x4
            };
            unsigned long TypeAndFlags;  // 0x0
            unsigned long SourceFlags;  // 0x4
            unsigned long DestinationFlags;  // 0x8
            nSPCreatureAnim::v10::animation_event_static_data::custom_context_target SourceQuery;  // 0xc
            nSPCreatureAnim::v10::animation_event_static_data::custom_context_target DestinationQuery;  // 0x14
            unsigned long Condition4CC;  // 0x1c
            unsigned long ID;  // 0x20
            unsigned long NameID;  // 0x24
            union { // overlapping PDB members (flattened union)
                unsigned long NameStringOffsetBytes;  // 0x28
                char * NameString;  // 0x28
            };
            union { // overlapping PDB members (flattened union)
                long Data0I;  // 0x2c
                float Data0F;  // 0x2c
            };
            unsigned long Reserved[12];  // 0x30  (was [48] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
        };

        static_assert(sizeof(animation_event_static_data) == 0x60, "nSPCreatureAnim::v10::animation_event_static_data size mismatch vs pre-release PDB");
    }
}
