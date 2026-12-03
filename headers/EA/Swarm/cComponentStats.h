#pragma once
// Generated from App1.pdb TPI stream - type_index=0x245ce, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cComponentStats
        {
        public:
            int mActiveEffectCount;  // 0x0
            int mSimEffectCount;  // 0x4
            int mComponentCount;  // 0x8
            int mActiveComponentCount;  // 0xc
            int mParticleCount;  // 0x10
            int mRenderedParticleCount;  // 0x14
            int mModelParticleCount;  // 0x18
            int mRenderedModelParticleCount;  // 0x1c
            int mModelCount;  // 0x20
            int mMetaParticleCount;  // 0x24
            int mDecalCount;  // 0x28
            int mSoundCount;  // 0x2c
            int mRibbonCount;  // 0x30
            int mSampleUpdateCount;  // 0x34
            int mSampleUpdateLimit;  // 0x38
            int mData0Count;  // 0x3c
            int mData1Count;  // 0x40
            int mData2Count;  // 0x44
            int mData3Count;  // 0x48
        };

        static_assert(sizeof(cComponentStats) == 0x4c, "EA::Swarm::cComponentStats size mismatch vs pre-release PDB");
    }
}
