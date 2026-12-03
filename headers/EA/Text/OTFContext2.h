#pragma once
#include "EA/Text/OTFClassDefFormat1.h"
#include "EA/Text/OTFClassDefFormat2.h"
#include "EA/Text/OTFClassDef.h"
// Generated from App1.pdb TPI stream - type_index=0x16777, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFClassDef;
    }
}
namespace EA {
    namespace Text {
        class OTFClassSet;
    }
}

namespace EA {
    namespace Text {
        class OTFContext2
        {
        public:
            EA::Text::OTFClassDef mClassDef;  // 0x0
            unsigned short mClassSetCount;  // 0xc
            EA::Text::OTFClassSet * mpClassSetArray;  // 0x10
        };

        static_assert(sizeof(OTFContext2) == 0x14, "EA::Text::OTFContext2 size mismatch vs pre-release PDB");
    }
}
