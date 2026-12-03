#pragma once
namespace EA { namespace Text { namespace Lexer { class CharStream_wchar_t_; }}}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/Text/Lexer/CharStream_wchar_t_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x528de, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        namespace Lexer {
            class TokenReader_wchar_t_EA__Text__Lexer__CharStream_wchar_t___
            {
            public:
                TokenReader_wchar_t_EA__Text__Lexer__CharStream_wchar_t___(const EA::Text::Lexer::TokenReader_wchar_t_EA__Text__Lexer__CharStream_wchar_t___ *);
                TokenReader_wchar_t_EA__Text__Lexer__CharStream_wchar_t___(const wchar_t *, const wchar_t *);
                TokenReader_wchar_t_EA__Text__Lexer__CharStream_wchar_t___(const wchar_t *);
                TokenReader_wchar_t_EA__Text__Lexer__CharStream_wchar_t___();
                void SetInput(const wchar_t *, const wchar_t *);
                unsigned int Position();
                wchar_t Read();
                bool8 AtEoF();
                void LineBreak();
                int Line();
                unsigned int LineStart();
                void Append(wchar_t);
                bool8 Match(unsigned int);
                bool8 Skip(unsigned int);
                bool8 Skip();
                bool8 SkipLineBreak();
                void SkipToEoL();
                bool8 SkipWS();
                eastl::basic_string_wchar_t_eastl__allocator_ * MatchText();
                EA::Text::Lexer::CharStream_wchar_t_ * InputStream();
            protected:
                EA::Text::Lexer::CharStream_wchar_t_ mStream;  // 0x0
                unsigned int mLineBegin;  // 0x8
                int mCurrentLine;  // 0xc
                eastl::basic_string_wchar_t_eastl__allocator_ mMatchText;  // 0x10
            public:
                ~TokenReader_wchar_t_EA__Text__Lexer__CharStream_wchar_t___();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(TokenReader_wchar_t_EA__Text__Lexer__CharStream_wchar_t___) == 0x20, "EA::Text::Lexer::TokenReader_wchar_t_EA__Text__Lexer__CharStream_wchar_t___ size mismatch vs pre-release PDB");
        }
    }
}
