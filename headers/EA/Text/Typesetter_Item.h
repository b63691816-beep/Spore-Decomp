#pragma once
#include "EA/Text/Typesetter_ItemType.h"
#include "EA/Text/Typesetter_Text.h"
#include "EA/Text/Typesetter_Object.h"
#include "EA/Text/Typesetter_LineBreak.h"
namespace EA { namespace Text { class TextStyle; } }
namespace EA { namespace Text {
    class Typesetter_Item
    {
    public:
        EA::Text::Typesetter_ItemType mType;  // 0x0
        unsigned int mIndex;  // 0x4
        unsigned int mCount;  // 0x8
        const EA::Text::TextStyle * mpStyle;  // 0xc
        EA::Text::Typesetter_Text mText;  // 0x10
        EA::Text::Typesetter_Object mObject;  // 0x10
        EA::Text::Typesetter_LineBreak mLineBreak;  // 0x10
    };
} }
