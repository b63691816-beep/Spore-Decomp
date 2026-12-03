#pragma once
// Generated from App1.pdb TPI stream - type_index=0x14bb1, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class creature_ground_sampler_data
    {
    public:
        bool8 mSampleGroundOnPlanet;  // 0x0
        float (__near_c *mSampleGroundFunc)(void *, const float *, float *, bool8);  // 0x4
        void * mSampleGroundState;  // 0x8
        creature_ground_sampler_data(bool8, float (__near_c *)(void *, const float *, float *, bool8), void *);
        creature_ground_sampler_data();
    };

    static_assert(sizeof(creature_ground_sampler_data) == 0xc, "nSPCreatureAnim::creature_ground_sampler_data size mismatch vs pre-release PDB");
}
