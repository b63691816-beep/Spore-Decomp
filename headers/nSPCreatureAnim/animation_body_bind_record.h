#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2a34f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class animation_body_bind_record
    {
    public:
        enum flags {
            CREATURE_STATE = 1,
            MIRROR_SAGITTAL = 2,
            ROOT_SCALE_HACK = 4,
            EVENTS_ONLY = 8,
        };
        uint64 VariantMask;  // 0x0
        unsigned int KeyDataMask : 24;  // 0x8
        unsigned int VariantGroup8 : 8;  // 0x8
        unsigned char BodyIndex8;  // 0xc
        unsigned char ChannelIndex8;  // 0xd
        unsigned char TargetBodyIndex8;  // 0xe
        unsigned char Flags;  // 0xf
    };

    static_assert(sizeof(animation_body_bind_record) == 0x10, "nSPCreatureAnim::animation_body_bind_record size mismatch vs pre-release PDB");
}
