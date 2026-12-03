#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2c144, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cFindLocationStats
        {
        public:
            cFindLocationStats(const wchar_t *);
            int mNumTests;  // 0x0
            int mSlopeFailure;  // 0x4
            int mAltitudeFailure;  // 0x8
            int mSmallNounOverlapFailure;  // 0xc
            int mMediumNounOverlapFailure;  // 0x10
            int mLargeNounOverlapFailure;  // 0x14
            int mWaterProximityFailure;  // 0x18
            int mEquatorFailure;  // 0x1c
            const wchar_t * mpDebugText;  // 0x20
        };

        static_assert(sizeof(cFindLocationStats) == 0x24, "SP::nProcLevelGen::cFindLocationStats size mismatch vs pre-release PDB");
    }
}
