#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2a503, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class baked_animation_data
    {
    public:
        enum __unnamed {
            MAGIC = 1229865282,
            VERSION = 6,
        };
        unsigned long MagicBANI;  // 0x0
        unsigned long SizeBytes;  // 0x4
        unsigned long Version;  // 0x8
        unsigned long NumBodies;  // 0xc
        unsigned long NumFrames;  // 0x10
        float Duration;  // 0x14
        unsigned long Reserved[2];  // 0x18  (was [8] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
        unsigned char Frames[0];  // 0x20
    };

    static_assert(sizeof(baked_animation_data) == 0x20, "nSPCreatureAnim::baked_animation_data size mismatch vs pre-release PDB");
}
