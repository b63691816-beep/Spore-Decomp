#pragma once
#include "EA/Text/Lexer/CharStream_char_.h"
#include "EA/Text/Lexer/TokenReader_char_EA__Text__Lexer__CharStream_char___.h"
// Generated from App1.pdb TPI stream - type_index=0x52277, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class TriggerTokenReader : public EA::Text::Lexer::TokenReader_char_EA__Text__Lexer__CharStream_char___
        {
        public:
        enum Token {
                TokenEnd = 0,
                TokenLineBreak = 1,
                TokenIdent = 2,
                TokenInteger = 3,
                TokenPunc = 4,
                TokenErrorBase = -1000,
                TokenErrorInvalidChar = -999,
                TokenErrorUnterminatedString = -998,
            };
        enum ResultCode {
                kResultSuccess = 0,
            };
            TriggerTokenReader(const EA::Input::TriggerTokenReader *);
            TriggerTokenReader(const char *, const char *);
            bool8 Advance();
            EA::Input::TriggerTokenReader::Token GetToken();
            unsigned int GetValue();
            int LineCount();
            bool8 MatchLineBreak();
            bool8 MatchPunc(char);
            bool8 MatchName(char *);
            bool8 MatchString();
            unsigned int MatchModifier();
            bool8 MatchAction(unsigned int *);
            EA::Input::TriggerTokenReader::ResultCode GetResult();
        protected:
            void Accept(EA::Input::TriggerTokenReader::Token);
            EA::Input::TriggerTokenReader::ResultCode mResult;  // 0x20
            EA::Input::TriggerTokenReader::Token mToken;  // 0x24
            unsigned int mTokenValue;  // 0x28
            int mTokenLine;  // 0x2c
        public:
            ~TriggerTokenReader();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(TriggerTokenReader) == 0x30, "EA::Input::TriggerTokenReader size mismatch vs pre-release PDB");
    }
}
