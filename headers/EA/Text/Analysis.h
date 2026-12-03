#pragma once
#include "EA/Text/Script.h"
#include "EA/Text/TextState.h"
// Generated from App1.pdb TPI stream - type_index=0x4399e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class TextState;
    }
}

namespace EA {
    namespace Text {
        class Analysis
        {
        public:
            unsigned int mnPosition;  // 0x0
            unsigned int mnLength;  // 0x4
            EA::Text::TextState mTextState;  // 0x8
            EA::Text::Script mScript : 7;  // 0xc
            int mnParity : 1;  // 0xc
            int mnParentParity : 1;  // 0xc
            int mbJoinBefore : 1;  // 0xc
            int mbJoinAfter : 1;  // 0xc
        };

        static_assert(sizeof(Analysis) == 0x10, "EA::Text::Analysis size mismatch vs pre-release PDB");
    }
}
