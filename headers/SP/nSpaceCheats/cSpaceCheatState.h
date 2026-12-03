#pragma once
// Generated from App1.pdb TPI stream - type_index=0x12fb2, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nSpaceCheats {
        class cSpaceCheatState
        {
        public:
            bool8 mSolarRolloverCheat;  // 0x0
            bool8 mAriDemo;  // 0x1
            bool8 mAlexDemo;  // 0x2
            bool8 mMonolithAlwaysOK;  // 0x3
            bool8 mShowPicking;  // 0x4
            bool8 mShowSolarZones;  // 0x5
            bool8 mAllTraders;  // 0x6
            bool8 mAsteroidsUsePath;  // 0x7
            bool8 mShowExplosionRadii;  // 0x8
            bool8 mDebugTextCounts;  // 0x9
            bool8 mDebugTextRelationship;  // 0xa
            bool8 mDebugTextPlanet;  // 0xb
            bool8 mDebugTextPowerLevels;  // 0xc
            bool8 mAllowGetOutInDemo;  // 0xd
            bool8 mForceAutoSave;  // 0xe
            bool8 mDebugTextAwareness;  // 0xf
            cSpaceCheatState();
        };

        static_assert(sizeof(cSpaceCheatState) == 0x10, "SP::nSpaceCheats::cSpaceCheatState size mismatch vs pre-release PDB");
    }
}
