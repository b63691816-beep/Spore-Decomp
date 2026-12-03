#pragma once
namespace EA { namespace IO { class IStream; }}
#include "EA/Text/FontType.h"
#include "EA/Text/FontDescription.h"
#include "eastl/fixed_list_EA__Text__Font___4_1_.h"
// Extracted from EA::Text::FontServer::FaceSource (nested class) to break circular include.
// FontServer.h includes an eastl fixed_list of this type before FontServer is fully parsed.
// The `using FaceSource = EA::Text::FontServer_FaceSource;` alias in EA/Text/FontServer.h preserves the nested-name spelling.
namespace EA { namespace Text {
    class FontServer_FaceSource
        {
        public:
            EA::IO::IStream * mpStream;  // 0x0
            EA::Text::FontType mFontType;  // 0x4
            EA::Text::FontDescription mFontDescription;  // 0x8
            unsigned char mnFontIndex;  // 0x7c
            eastl::fixed_list_EA__Text__Font___4_1_ mFontList;  // 0x80
            FontServer_FaceSource(const EA::Text::FontServer_FaceSource *);
            FontServer_FaceSource();
            ~FontServer_FaceSource();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
} }
