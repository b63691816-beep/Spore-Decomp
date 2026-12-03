#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5aec2, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class tInstrumentZone
        {
        public:
            float mVolEnvAttack;  // 0x0
            float mVolEnvHold;  // 0x4
            float mVolEnvDecay;  // 0x8
            float mVolEnvSustain;  // 0xc
            float mVolEnvRelease;  // 0x10
            float mPitch;  // 0x14
            unsigned short mKeyRange;  // 0x18
            unsigned short mVelocityRange;  // 0x1a
            unsigned int mSample;  // 0x1c
            unsigned int mLength;  // 0x20
            unsigned int mLoopStart;  // 0x24
            unsigned int mLoopEnd;  // 0x28
        };

        static_assert(sizeof(tInstrumentZone) == 0x2c, "EA::Audio::tInstrumentZone size mismatch vs pre-release PDB");
    }
}
