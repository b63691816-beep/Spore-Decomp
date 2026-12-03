#pragma once
// Generated from App1.pdb TPI stream - type_index=0x528f0, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        namespace Lexer {
            class CharStream_wchar_t_
            {
            public:
                CharStream_wchar_t_(const wchar_t *, const wchar_t *);
                CharStream_wchar_t_(const wchar_t *);
                CharStream_wchar_t_();
                void SetInput(const wchar_t *, const wchar_t *);
                unsigned int Position();
                wchar_t Current();
                wchar_t LA(int);
                void Advance(int);
                void Advance();
                wchar_t Read();
                bool8 AtEoF();
                bool8 More();
                bool8 GetLine(unsigned int, wchar_t *, unsigned int);
            protected:
                const wchar_t * mScanPos;  // 0x0
                const wchar_t * mScanEnd;  // 0x4
            };

            static_assert(sizeof(CharStream_wchar_t_) == 0x8, "EA::Text::Lexer::CharStream_wchar_t_ size mismatch vs pre-release PDB");
        }
    }
}
