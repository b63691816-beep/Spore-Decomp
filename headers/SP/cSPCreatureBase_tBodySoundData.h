#pragma once
// Extracted from SP::cSPCreatureBase_tBodySoundData (nested class) to break circular include.
// SP/cSPCreatureBase.h includes an eastl container of this type before cSPCreatureBase is fully parsed.
// The `using tBodySoundData = SP::cSPCreatureBase_tBodySoundData;` alias in SP/cSPCreatureBase.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cSPCreatureBase_tBodySoundData {
        public:
            unsigned int mInstanceID;  // 0x0
            unsigned int mBodyIdx;  // 0x4
            cSPCreatureBase_tBodySoundData(unsigned int, unsigned int);
        };
}
