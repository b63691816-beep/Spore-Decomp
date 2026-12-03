#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4ec11, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        namespace Lexer {
            class CharStream_char_
            {
            public:
                CharStream_char_(const char *, const char *);
                CharStream_char_(const char *);
                CharStream_char_();
                void SetInput(const char *, const char *);
                unsigned int Position();
                char Current();
                char LA(int);
                void Advance(int);
                void Advance();
                char Read();
                bool8 AtEoF();
                bool8 More();
                bool8 GetLine(unsigned int, char *, unsigned int);
            protected:
                const char * mScanPos;  // 0x0
                const char * mScanEnd;  // 0x4
            };

            static_assert(sizeof(CharStream_char_) == 0x8, "EA::Text::Lexer::CharStream_char_ size mismatch vs pre-release PDB");
        }
    }
}
