#pragma once
// Extracted from SP::Traits::cRigBlockTag_BlockKey (nested class) to break circular include.
// SP/Traits/cRigBlockTag.h includes an eastl container of this type before cRigBlockTag is fully parsed.
// The `using BlockKey = SP::Traits::cRigBlockTag_BlockKey;` alias in SP/Traits/cRigBlockTag.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP { namespace Traits {
    class cRigBlockTag_BlockKey {
            public:
                cRigBlockTag_BlockKey(unsigned int, unsigned int);
                cRigBlockTag_BlockKey();
                unsigned int mnGroup;  // 0x0
                unsigned int mnInstance;  // 0x4
                bool8 operator==(const SP::Traits::cRigBlockTag_BlockKey *);
            };;
} }
