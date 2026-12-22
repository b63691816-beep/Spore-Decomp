#pragma once
#include "EA/Text/OTFClassDefFormat1.h"
#include "EA/Text/OTFClassDefFormat2.h"
#include "EA/Text/OTFClassDef.h"
// Generated from App1.pdb TPI stream - type_index=0x16863, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFClass1Record;
    }
}
namespace EA {
    namespace Text {
        class OTFClassDef;
    }
}

namespace EA {
    namespace Text {
        class OTFGposPair2
        {
        public:
            unsigned short mValueFormat1;  // 0x0
            unsigned short mValueFormat2;  // 0x2
            EA::Text::OTFClassDef mClassDef1;  // 0x4
            EA::Text::OTFClassDef mClassDef2;  // 0x10
            unsigned short mClass1RecordCount;  // 0x1c
            EA::Text::OTFClass1Record * mpClass1RecordArray;  // 0x20
            unsigned short mClass2RecordCount;  // 0x24
        };

        static_assert(sizeof(OTFGposPair2) == 0x28, "EA::Text::OTFGposPair2 size mismatch vs pre-release PDB");
    }
}
