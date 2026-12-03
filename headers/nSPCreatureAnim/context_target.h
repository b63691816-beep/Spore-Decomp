#pragma once
// Generated from App1.pdb TPI stream - type_index=0x14b6f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class context_target
    {
    public:
        enum flags {
            TYPE_MASK = 1048579,
            TYPE_CAPS_QUERY = 0,
            TYPE_ROOT_BODY = 1,
            TYPE_EXTERNAL_TARGET = 2,
            TYPE_BODY_INDEX = 3,
            TYPE_CREATURE_FRAME = 1048576,
            NUM_TYPES = 5,
            LEFT_RIGHT_SIDE_MASK = 131084,
            LEFT_RIGHT_SIDE_NONE = 0,
            LEFT_RIGHT_SIDE_LEFT = 4,
            LEFT_RIGHT_SIDE_RIGHT = 8,
            LEFT_RIGHT_SIDE_CENTER = 12,
            LEFT_RIGHT_SIDE_SETSPACE_LEFT = 131072,
            LEFT_RIGHT_SIDE_SETSPACE_RIGHT = 131076,
            LEFT_RIGHT_SIDE_SETSPACE_CENTER = 131080,
            LEFT_RIGHT_SIDE_UNUSED = 131084,
            NUM_LEFT_RIGHT_SIDES = 7,
            FRONT_BACK_SIDE_MASK = 262192,
            FRONT_BACK_SIDE_NONE = 0,
            FRONT_BACK_SIDE_FRONT = 16,
            FRONT_BACK_SIDE_BACK = 32,
            FRONT_BACK_SIDE_CENTER = 48,
            FRONT_BACK_SIDE_SETSPACE_FRONT = 262144,
            FRONT_BACK_SIDE_SETSPACE_BACK = 262160,
            FRONT_BACK_SIDE_SETSPACE_CENTER = 262176,
            FRONT_BACK_SIDE_UNUSED = 262192,
            NUM_FRONT_BACK_SIDES = 7,
            TOP_BOTTOM_SIDE_MASK = 524480,
            TOP_BOTTOM_SIDE_NONE = 0,
            TOP_BOTTOM_SIDE_TOP = 64,
            TOP_BOTTOM_SIDE_BOTTOM = 128,
            TOP_BOTTOM_SIDE_CENTER = 192,
            TOP_BOTTOM_SIDE_SETSPACE_TOP = 524288,
            TOP_BOTTOM_SIDE_SETSPACE_BOTTOM = 524352,
            TOP_BOTTOM_SIDE_SETSPACE_CENTER = 524416,
            TOP_BOTTOM_SIDE_UNUSED = 524480,
            NUM_TOP_BOTTOM_SIDES = 7,
            MAGNITUDE_MASK = 66304,
            MAGNITUDE_ALL = 0,
            MAGNITUDE_1 = 256,
            MAGNITUDE_2 = 512,
            MAGNITUDE_3 = 768,
            MAGNITUDE_4 = 65536,
            MAGNITUDE_5 = 65792,
            MAGNITUDE_UNUSED_6 = 66048,
            MAGNITUDE_UNUSED_7 = 66304,
            NUM_MAGNITUDES = 6,
            LIMB_MASK = 7168,
            LIMB_NONE = 0,
            LIMB_KNEE_ELBOW = 1024,
            LIMB_HIP_SHOULDER = 2048,
            LIMB_CLAVICLE = 3072,
            LIMB_SPINE_SEGMENT = 4096,
            LIMB_FULL = 5120,
            LIMB_UNUSED_6 = 6144,
            LIMB_UNUSED_7 = 7168,
            NUM_LIMBS = 6,
            EXTENT_MASK = 57344,
            EXTENT_NONE = 0,
            EXTENT_LEFT_MOST = 8192,
            EXTENT_RIGHT_MOST = 16384,
            EXTENT_FRONT_MOST = 24576,
            EXTENT_BACK_MOST = 32768,
            EXTENT_TOP_MOST = 40960,
            EXTENT_BOTTOM_MOST = 49152,
            EXTENT_UNUSED_7 = 57344,
            NUM_EXTENTS = 7,
        };
        unsigned long TypeAndFlags;  // 0x0
        unsigned long Query;  // 0x4
        uint64 Reserved;  // 0x8
        context_target(unsigned long, unsigned long);
        context_target();
    };

    static_assert(sizeof(context_target) == 0x10, "nSPCreatureAnim::context_target size mismatch vs pre-release PDB");
}
