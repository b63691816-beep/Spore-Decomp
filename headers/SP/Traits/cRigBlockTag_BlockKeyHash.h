#pragma once
#include "SP/Traits/cRigBlockTag_BlockKey.h"
// Extracted from SP::Traits::cRigBlockTag_BlockKeyHash (nested class) to break circular include.
// SP/Traits/cRigBlockTag.h includes an eastl container of this type before cRigBlockTag is fully parsed.
// The `using BlockKeyHash = SP::Traits::cRigBlockTag_BlockKeyHash;` alias in SP/Traits/cRigBlockTag.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP { namespace Traits {
    class cRigBlockTag_BlockKeyHash {
            public:
                unsigned int operator()(const SP::Traits::cRigBlockTag_BlockKey *);
            };;
} }
