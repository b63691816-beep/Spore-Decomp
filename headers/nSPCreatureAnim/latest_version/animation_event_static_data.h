#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2a313, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace latest_version {
        class animation_event_static_data
        {
        public:
        enum type_and_flags {
                TYPE_MASK = 131079,
                TYPE_SOUND = 0,
                TYPE_EFFECT = 1,
                TYPE_DATA = 2,
                TYPE_PHYSICS = 3,
                TYPE_STOP = 4,
                TYPE_ID_DATA = 5,
                TYPE_AUDIO_PROPERTY = 6,
                TYPE_FOOTSTEP = 7,
                TYPE_GAITSTYLE = 131072,
                NUM_TYPES = 9,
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
                DATA1_MASK = 786432,
                DATA1_NONE = 0,
                DATA1_INT = 262144,
                DATA1_FLOAT = 524288,
                DATA1_DEFORM = 786432,
                NUM_DATA1S = 4,
                DATA_NONE_INDEX = 0,
                DATA_INT_INDEX = 1,
                DATA_FLOAT_INDEX = 2,
                DATA_DEFORM_INDEX = 3,
                UPDATE_SOURCE_MASK = 1071104,
                UPDATE_SOURCE_NONE = 0,
                UPDATE_SOURCE_POS = 2048,
                UPDATE_SOURCE_ROT = 16384,
                UPDATE_SOURCE_PARTICLE_SCALE = 4096,
                UPDATE_SOURCE_TRANSFORM_SCALE = 1048576,
                NUM_UPDATE_SOURCES = 5,
                UPDATE_DESTINATION = 8192,
                LIP_SYNC = 1024,
                SOURCE_VEL_FROM_ROT = 32768,
                TINT_WITH_ID_COLOR = 65536,
                INIT_TRANSFORM_SCALE = 2097152,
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
                CONTEXT_FILTER_SOURCE = 80,
                CONTEXT_FILTER_NOT_SOURCE = 96,
                CONTEXT_FILTER_UNUSED2 = 112,
                NUM_CONTEXT_FILTERS = 7,
                LOCATION_MASK = 16511,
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
                POSITION_MODIFIER_ALT_POS_MASK = 139264,
                POSITION_MODIFIER_ALT_POS_NONE = 0,
                POSITION_MODIFIER_ALT_POS_ORIGIN = 8192,
                POSITION_MODIFIER_ALT_POS_RANDOM_BBOX = 131072,
                POSITION_MODIFIER_ALT_POS_UNUSED = 139264,
                NUM_POSITION_MODIFIER_ALT_POSS = 3,
                POSITION_MODIFIER_FLOOR_MASK = 69632,
                POSITION_MODIFIER_FLOOR_NONE = 0,
                POSITION_MODIFIER_FLOOR_GROUND = 4096,
                POSITION_MODIFIER_FLOOR_WATER_SURFACE = 65536,
                POSITION_MODIFIER_FLOOR_CREATURE_BBOX_TOP = 69632,
                NUM_POSITION_MODIFIER_FLOORS = 4,
                AVATAR_MASK = 12582912,
                AVATAR_IGNORE = 0,
                AVATAR_YES = 4194304,
                AVATAR_NO = 8388608,
                AVATAR_UNUSED = 12582912,
                NUM_AVATARS = 3,
                EPIC_MASK = 50331648,
                EPIC_IGNORE = 0,
                EPIC_YES = 16777216,
                EPIC_NO = 33554432,
                EPIC_UNUSED = 50331648,
                NUM_EPICS = 3,
                ADULT_MASK = 201326592,
                ADULT_IGNORE = 0,
                ADULT_YES = 67108864,
                ADULT_NO = 134217728,
                ADULT_UNUSED = 201326592,
                NUM_ADULTS = 3,
            };
        class custom_context_target
            {
            public:
                unsigned long TypeAndFlags;  // 0x0
                unsigned long Query;  // 0x4
            };
            unsigned long TypeAndFlags;  // 0x0
            unsigned long SourcePosFlags;  // 0x4
            nSPCreatureAnim::latest_version::animation_event_static_data::custom_context_target SourcePosQuery;  // 0x8
            unsigned long SourceRotFlags;  // 0x10
            nSPCreatureAnim::latest_version::animation_event_static_data::custom_context_target SourceRotQuery;  // 0x14
            unsigned long SourceScaleFlags;  // 0x1c
            nSPCreatureAnim::latest_version::animation_event_static_data::custom_context_target SourceScaleQuery;  // 0x20
            unsigned long DestinationFlags;  // 0x28
            nSPCreatureAnim::latest_version::animation_event_static_data::custom_context_target DestinationQuery;  // 0x2c
            unsigned long Condition4CC;  // 0x34
            unsigned long ID;  // 0x38
            unsigned long NameID;  // 0x3c
            union { // overlapping PDB members (flattened union)
                unsigned long NameStringOffsetBytes;  // 0x40
                char * NameString;  // 0x40
            };
            union { // overlapping PDB members (flattened union)
                long Data0I;  // 0x44
                float Data0F;  // 0x44
            };
            float ForcedOverrideLODRadius2;  // 0x48
            union { // overlapping PDB members (flattened union)
                long Data1I;  // 0x4c
                float Data1F;  // 0x4c
            };
            unsigned long Reserved[4];  // 0x50  (was [16] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
            animation_event_static_data(const nSPCreatureAnim::latest_version::animation_event_static_data *);
            animation_event_static_data();
            ~animation_event_static_data();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(animation_event_static_data) == 0x60, "nSPCreatureAnim::latest_version::animation_event_static_data size mismatch vs pre-release PDB");
    }
}
