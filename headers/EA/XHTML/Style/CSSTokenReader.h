#pragma once
#include "EA/XHTML/Style/CSSResultCode.h"
namespace EA { namespace Allocator { class StackAllocator; }}
#include "EA/Text/Lexer/CharStream_wchar_t_.h"
#include "EA/Text/Lexer/TokenReader_wchar_t_EA__Text__Lexer__CharStream_wchar_t___.h"
// Generated from App1.pdb TPI stream - type_index=0x528b4, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            enum CSSResultCode;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Style {
            class CSSTokenReader : public EA::Text::Lexer::TokenReader_wchar_t_EA__Text__Lexer__CharStream_wchar_t___
            {
            public:
                CSSTokenReader(const EA::XHTML::Style::CSSTokenReader *);
                CSSTokenReader(const wchar_t *, const wchar_t *);
                CSSTokenReader(const wchar_t *);
                CSSTokenReader();
                bool8 MatchEscape();
                bool8 MatchIdent();
                bool8 MatchHash();
                bool8 MatchString(wchar_t);
                static const wchar_t * ParseIdent(const wchar_t *, EA::Allocator::StackAllocator *);
                static const wchar_t * ParseURL(const wchar_t *, EA::Allocator::StackAllocator *);
                EA::XHTML::Style::CSSResultCode GetResult();
            protected:
                EA::XHTML::Style::CSSResultCode mResult;  // 0x20
            public:
                ~CSSTokenReader();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(CSSTokenReader) == 0x24, "EA::XHTML::Style::CSSTokenReader size mismatch vs pre-release PDB");
        }
    }
}
