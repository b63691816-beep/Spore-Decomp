#pragma once
#include "EA/Text/OTFClassDefFormat1.h"
#include "EA/Text/OTFClassDefFormat2.h"
// Generated from App1.pdb TPI stream - type_index=0x16823, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFClassDef
        {
        public:
        union __unnamed
            {
            public:
                EA::Text::OTFClassDefFormat1 mFormat1;  // 0x0
                EA::Text::OTFClassDefFormat2 mFormat2;  // 0x0
            };
            unsigned short mClassFormat;  // 0x0
            EA::Text::OTFClassDef::__unnamed mFormat;  // 0x4
            unsigned int GetGlyphClass(unsigned short);
        };

        static_assert(sizeof(OTFClassDef) == 0xc, "EA::Text::OTFClassDef size mismatch vs pre-release PDB");
    }
}
