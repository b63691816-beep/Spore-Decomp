#pragma once
// Generated from App1.pdb TPI stream - type_index=0x58caa, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace v6 {
        class key_data_description
        {
        public:
        enum types_and_flags {
                TYPE_MASK = 15,
                TYPE_FRAME_INFO = 0,
                TYPE_POS = 1,
                TYPE_ROT = 2,
                TYPE_DEFORM = 3,
                NUM_TYPES = 4,
                FLAG_MASK = -16,
                FLAG_FRAME_IS_FLOAT = 16,
                FLAG_POS_ENABLED = 16,
                FLAG_POS_RELATIVE = 32,
                FLAG_POS_SCALE_MASK = 192,
                FLAG_POS_SCALE_NONE = 0,
                FLAG_POS_SCALE_BBOX = 64,
                FLAG_POS_SCALE_LIMB = 128,
                FLAG_POS_SCALE_UNUSED = 192,
                NUM_POS_SCALE_MODES = 3,
                FLAG_ROT_ENABLED = 16,
                FLAG_ROT_RELATIVE = 32,
                FLAG_ROT_RELATIVE_LOOKAT = 64,
                FLAG_DEFORM_ENABLED = 16,
            };
            unsigned long TypeAndFlags;  // 0x0
            unsigned long DataID;  // 0x4
            unsigned long OffsetBytes;  // 0x8
            unsigned long StrideBytes;  // 0xc
            unsigned long Reserved[4];  // 0x10  (was [16] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
        };

        static_assert(sizeof(key_data_description) == 0x20, "nSPCreatureAnim::v6::key_data_description size mismatch vs pre-release PDB");
    }
}
