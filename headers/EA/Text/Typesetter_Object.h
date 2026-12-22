#pragma once
#include "EA/Text/GlyphMetrics.h"
namespace EA { namespace Text {
    class Typesetter_Object
    {
    public:
        void * mpObjectPtr;  // 0x0
        EA::Text::GlyphMetrics mGlyphMetrics;  // 0x4
        bool8 mbBindPrev;  // 0x18
        bool8 mbBindNext;  // 0x19
    };
} }
