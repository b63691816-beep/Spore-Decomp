#pragma once
#include "EA/Text/OTFAnchor_unnamed_unnamed.h"
// Generated from App1.pdb TPI stream - type_index=0x1688c, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFAnchor
        {
        public:
        union __unnamed
            {
            public:
                EA::Text::OTFAnchor_unnamed_unnamed mAnchor1;  // 0x0
                EA::Text::OTFAnchor_unnamed_unnamed mAnchor2;  // 0x0
            };
            unsigned short mOffset;  // 0x0
            unsigned short mAnchorFormat;  // 0x2
            int mXCoordinate;  // 0x4
            int mYCoordinate;  // 0x8
            EA::Text::OTFAnchor::__unnamed mAnchor;  // 0xc
        };

        static_assert(sizeof(OTFAnchor) == 0x20, "EA::Text::OTFAnchor size mismatch vs pre-release PDB");
    }
}
