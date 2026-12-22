#pragma once
#include "EA/Text/OTFClassDefFormat1.h"
#include "EA/Text/OTFClassDefFormat2.h"
#include "EA/Text/OTFAttachList.h"
#include "EA/Text/OTFClassDef.h"
#include "EA/Text/OTFFixedPoint.h"
#include "EA/Text/OTFLigatureCaretList.h"
// Generated from App1.pdb TPI stream - type_index=0x1680e, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFAttachList;
    }
}
namespace EA {
    namespace Text {
        class OTFClassDef;
    }
}
namespace EA {
    namespace Text {
        class OTFFixedPoint;
    }
}
namespace EA {
    namespace Text {
        class OTFLigatureCaretList;
    }
}

namespace EA {
    namespace Text {
        class OTFGdef
        {
        public:
            EA::Text::OTFFixedPoint mVersion;  // 0x0
            unsigned short mOffsetGlyphClassDef;  // 0x4
            unsigned short mOffsetAttachList;  // 0x6
            unsigned short mOffsetLigCaretList;  // 0x8
            unsigned short mOffsetMarkAttachClassDef;  // 0xa
            EA::Text::OTFClassDef mGlyphClassDef;  // 0xc
            EA::Text::OTFAttachList mAttachList;  // 0x18
            EA::Text::OTFLigatureCaretList mLigatureCaretList;  // 0x2c
            EA::Text::OTFClassDef mMarkAttachClassDef;  // 0x3c
        };

        static_assert(sizeof(OTFGdef) == 0x48, "EA::Text::OTFGdef size mismatch vs pre-release PDB");
    }
}
