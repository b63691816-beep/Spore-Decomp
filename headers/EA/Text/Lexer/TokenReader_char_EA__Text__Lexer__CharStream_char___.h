#pragma once
namespace EA { namespace Text { namespace Lexer { class CharStream_char_; }}}
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/Text/Lexer/CharStream_char_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4ebff, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        namespace Lexer {
            class TokenReader_char_EA__Text__Lexer__CharStream_char___
            {
            public:
                TokenReader_char_EA__Text__Lexer__CharStream_char___(const EA::Text::Lexer::TokenReader_char_EA__Text__Lexer__CharStream_char___ *);
                TokenReader_char_EA__Text__Lexer__CharStream_char___(const char *, const char *);
                TokenReader_char_EA__Text__Lexer__CharStream_char___(const char *);
                TokenReader_char_EA__Text__Lexer__CharStream_char___();
                void SetInput(const char *, const char *);
                unsigned int Position();
                char Read();
                bool8 AtEoF();
                void LineBreak();
                int Line();
                unsigned int LineStart();
                void Append(char);
                bool8 Match(unsigned int);
                bool8 Skip(unsigned int);
                bool8 Skip();
                bool8 SkipLineBreak();
                void SkipToEoL();
                bool8 SkipWS();
                eastl::basic_string_char_eastl__allocator_ * MatchText();
                EA::Text::Lexer::CharStream_char_ * InputStream();
            protected:
                EA::Text::Lexer::CharStream_char_ mStream;  // 0x0
                unsigned int mLineBegin;  // 0x8
                int mCurrentLine;  // 0xc
                eastl::basic_string_char_eastl__allocator_ mMatchText;  // 0x10
            public:
                ~TokenReader_char_EA__Text__Lexer__CharStream_char___();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(TokenReader_char_EA__Text__Lexer__CharStream_char___) == 0x20, "EA::Text::Lexer::TokenReader_char_EA__Text__Lexer__CharStream_char___ size mismatch vs pre-release PDB");
        }
    }
}
