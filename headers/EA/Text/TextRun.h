#pragma once
// Generated from App1.pdb TPI stream - type_index=0x43974, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class TextRun
        {
        public:
            const wchar_t * mpText;  // 0x0
            unsigned int mnTextSize;  // 0x4
            TextRun(const wchar_t *, unsigned int);
            void SetData(const wchar_t *, unsigned int);
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(TextRun) == 0x8, "EA::Text::TextRun size mismatch vs pre-release PDB");
    }
}
