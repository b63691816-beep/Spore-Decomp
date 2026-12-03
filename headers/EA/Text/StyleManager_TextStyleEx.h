#pragma once
#include "EA/Text/TextStyle.h"
// Extracted from EA::Text::StyleManager::TextStyleEx (nested class) to break circular include.
// EA/Text/StyleManager.h includes an eastl container of this type before StyleManager is fully parsed.
// The `using TextStyleEx = EA::Text::StyleManager_TextStyleEx;` alias in EA/Text/StyleManager.h preserves the original nested-name spelling.
namespace EA { namespace Text {
    class StyleManager_TextStyleEx : public EA::Text::TextStyle
        {
        public:
            int mnRefCount;  // 0x278
            StyleManager_TextStyleEx(const EA::Text::StyleManager_TextStyleEx *);
            StyleManager_TextStyleEx(const EA::Text::TextStyle *);
            StyleManager_TextStyleEx();
            EA::Text::StyleManager_TextStyleEx * operator=(const EA::Text::TextStyle *);
        };
} }
