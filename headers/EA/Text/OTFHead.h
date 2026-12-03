#pragma once
#include "EA/Text/OTFFixedPoint.h"
// Generated from App1.pdb TPI stream - type_index=0x167f1, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFFixedPoint;
    }
}

namespace EA {
    namespace Text {
        class OTFHead
        {
        public:
            EA::Text::OTFFixedPoint mTableVersionNumber;  // 0x0
            EA::Text::OTFFixedPoint mFontRevision;  // 0x4
            unsigned int mCheckSumAdjustment;  // 0x8
            unsigned int mMagicNumber;  // 0xc
            unsigned short mFlags;  // 0x10
            unsigned short mUnitsPerEm;  // 0x12
            unsigned int mReservedPadding;  // 0x14
            int64 mCreationTime;  // 0x18
            int64 mModificationTime;  // 0x20
            short mXMin;  // 0x28
            short mYMin;  // 0x2a
            short mXMax;  // 0x2c
            short mYMax;  // 0x2e
            unsigned short mMacStyle;  // 0x30
            unsigned short mLowestRecPPEM;  // 0x32
            short mFontDirectionHint;  // 0x34
            short mIndexToLocFormat;  // 0x36
            short mGlyphDataFormat;  // 0x38
        };

        static_assert(sizeof(OTFHead) == 0x40, "EA::Text::OTFHead size mismatch vs pre-release PDB");
    }
}
