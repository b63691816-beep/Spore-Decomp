#pragma once
namespace EA { namespace Text { class OTFLangSys; }}
namespace EA { namespace Text { class OTFTagStruct; }}
// Generated from App1.pdb TPI stream - type_index=0x16841, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFScript;
    }
}

namespace EA {
    namespace Text {
        class OTFScriptList
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned short mScriptCount;  // 0x2
            EA::Text::OTFScript * mpScriptArray;  // 0x4
            const EA::Text::OTFLangSys * GetLangSys(const EA::Text::OTFTagStruct *, const EA::Text::OTFTagStruct *, bool8);
        };

        static_assert(sizeof(OTFScriptList) == 0x8, "EA::Text::OTFScriptList size mismatch vs pre-release PDB");
    }
}
