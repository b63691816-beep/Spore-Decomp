#pragma once
namespace EA { namespace IO { class IStream; }}
#include "eastl/fixed_string_char_4096_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x51135, size=0x1014
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class FontFileLineReader
        {
        public:
            static const unsigned int kBufferSize;  // static const/member (value not captured)
            eastl::fixed_string_char_4096_1_ mBuffer8;  // 0x0
            unsigned int ReadLine(EA::IO::IStream *);
            FontFileLineReader(const EA::Text::FontFileLineReader *);
            FontFileLineReader();
            ~FontFileLineReader();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FontFileLineReader) == 0x1014, "EA::Text::FontFileLineReader size mismatch vs pre-release PDB");
    }
}
