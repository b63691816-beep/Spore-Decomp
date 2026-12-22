#pragma once
namespace eastl { class fixed_string_char_12_1_; }
#include "EA/Text/TextStyleResultCode.h"
#include "EA/Text/TextStyleReader_NameStringHash.h"
#include "EA/Text/TextStyleToken.h"
namespace EA { namespace Text { class TextStyle; }}
#include "EA/Text/Lexer/CharStream_char_.h"
#include "EA/Text/Lexer/TokenReader_char_EA__Text__Lexer__CharStream_char___.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_eastl__fixed_string_char_12_1___.h"
#include "eastl/fixed_hash_map_eastl__fixed_string_char_12_1__unsigned_int_15_16_1_EA__Text__TextStyleRead_4ef4651e.h"
#include "eastl/fixed_string_char_12_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4ec44, size=0x398
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class StyleManager;
    }
}
namespace EA {
    namespace Text {
        enum TextStyleResultCode;
    }
}
namespace EA {
    namespace Text {
        enum TextStyleToken;
    }
}

namespace EA {
    namespace Text {
        class TextStyleReader : public EA::Text::Lexer::TokenReader_char_EA__Text__Lexer__CharStream_char___
        {
        public:
        typedef EA::Text::TextStyleReader_NameStringHash NameStringHash;
            TextStyleReader(const EA::Text::TextStyleReader *);
            TextStyleReader(EA::Text::StyleManager *, const char *, const char *);
            TextStyleReader(EA::Text::StyleManager *, const char *);
            TextStyleReader(EA::Text::StyleManager *);
            EA::Text::TextStyleResultCode GetResult();
            bool8 ReadStyle(char *, int, unsigned int *, EA::Text::TextStyle *);
            bool8 ReadStyles();
            void AddStyleAlias(const char *, unsigned int);
            int CurrentLine();
            int CurrentColumn();
            unsigned int CurrentLinePtr();
            unsigned int GetWarningCount();
            void SetCommandCallback(void (__near_c *)(int, const wchar_t * *, void *), void *);
            void SetErrorCallback(void (__near_c *)(EA::Text::TextStyleResultCode, unsigned int, void *), void *);
        protected:
            void Warn(EA::Text::TextStyleResultCode);
            void Fatal(EA::Text::TextStyleResultCode);
            void Report(EA::Text::TextStyleResultCode);
            bool8 Advance();
            void SkipDeclaration();
            bool8 SkipSpace();
            bool8 MatchInteger(unsigned int *);
            bool8 MatchFloat(float *);
            bool8 MatchString(char);
            bool8 MatchToken(EA::Text::TextStyleToken);
            bool8 MatchLength(float *, float);
            bool8 MatchSymbol(const char *);
            bool8 MatchColor(unsigned int *);
            bool8 ParseFontFamilies(EA::Text::TextStyle *);
            bool8 ParseFontSize(EA::Text::TextStyle *);
            bool8 ParseProperty(EA::Text::TextStyle *);
            bool8 ParseFontEffect(EA::Text::TextStyle *);
            EA::Text::StyleManager * mpManager;  // 0x20
            EA::Text::TextStyleToken mToken;  // 0x24
            int mTokenLine;  // 0x28
            unsigned int mTokenLineStart;  // 0x2c
            unsigned int mTokenPos;  // 0x30
            eastl::basic_string_char_eastl__allocator_ mTokenValue;  // 0x34
            eastl::fixed_hash_map_eastl__fixed_string_char_12_1__unsigned_int_15_16_1_EA__Text__TextStyleReader__NameStringHash_eastl__equal_to_eastl__fixed_string_char_12_1____0_ mStyleNames;  // 0x44
            void (__near_c *mpCallback)(int, const wchar_t * *, void *);  // 0x380
            void * mpCallbackContext;  // 0x384
            void (__near_c *mpErrorCallback)(EA::Text::TextStyleResultCode, unsigned int, void *);  // 0x388
            void * mpErrorContext;  // 0x38c
            EA::Text::TextStyleResultCode mResult;  // 0x390
            unsigned int mWarningCount;  // 0x394
        public:
            ~TextStyleReader();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(TextStyleReader) == 0x398, "EA::Text::TextStyleReader size mismatch vs pre-release PDB");
    }
}
