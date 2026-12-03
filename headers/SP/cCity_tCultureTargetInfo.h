#pragma once
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
// Extracted from SP::cCity_tCultureTargetInfo (nested class) to break circular include.
// SP/cCity.h includes an eastl container of this type before cCity is fully parsed.
// The `using tCultureTargetInfo = SP::cCity_tCultureTargetInfo;` alias in SP/cCity.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cCity_tCultureTargetInfo {
        public:
            int mBucketMaxPopulation[2];  // 0x0  (was [8] in PDB dump: dim was bytes, sizeof(int)=4)
            int mBucketPopulation[2];  // 0x8  (was [8] in PDB dump: dim was bytes, sizeof(int)=4)
            int mBucketEmigration[2];  // 0x10  (was [8] in PDB dump: dim was bytes, sizeof(int)=4)
            int mBucketImmigration[2];  // 0x18  (was [8] in PDB dump: dim was bytes, sizeof(int)=4)
            bool8 mClearEverything;  // 0x20
            float mAngryCrowdFraction;  // 0x24
            float mDancingCrowdFraction;  // 0x28
            float mIndifferentCrowdFraction;  // 0x2c
            SP::cGonzagoTimer mConvertCheckTimer;  // 0x30
            SP::cGonzagoTimer mConvertedTimer;  // 0x50
            EA::AutoRefCount_SP__cSpatialObject_ mAttackTarget;  // 0x70
            bool8 mAttackTargetChanged;  // 0x74
            EA::AutoRefCount_SP__cSpatialObject_ mCultureObject;  // 0x78
            bool8 Write(SP::cIObjectDatabaseOStream *);
            bool8 Read(SP::cIObjectDatabaseIStream *);
            cCity_tCultureTargetInfo(const SP::cCity_tCultureTargetInfo *);
            cCity_tCultureTargetInfo();
            ~cCity_tCultureTargetInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
}
