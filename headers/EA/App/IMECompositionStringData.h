#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d634, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace App {
        class IMECompositionStringData
        {
        public:
        enum TextAttribute {
                kTextAttributeNone = 0,
                kTextAttributeUnconverted = 1,
                kTextAttributeConverted = 2,
                kTextAttributeError = 3,
                kTextAttributeCount = 4,
            };
            wchar_t * mpStringData;  // 0x0
            unsigned char * mpTextAttributeData;  // 0x4
            unsigned int mnDataLength;  // 0x8
            unsigned int mnCaretPosition;  // 0xc
            wchar_t mLocale[12];  // 0x10  (was [24] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
        };

        static_assert(sizeof(IMECompositionStringData) == 0x28, "EA::App::IMECompositionStringData size mismatch vs pre-release PDB");
    }
}
