#pragma once
namespace eastl { class fixed_string_char_12_1_; }
// Extracted from EA::Text::EA::Text::TextStyleReader (nested class) to break circular include.
// EA/Text/TextStyleReader.h includes an eastl container of this type before TextStyleReader is fully parsed.
// The `using NameStringHash = EA::Text::TextStyleReader_NameStringHash;` alias in EA/Text/TextStyleReader.h preserves the original nested-name spelling.
namespace EA { namespace Text {
    class TextStyleReader_NameStringHash
        {
        public:
            unsigned int operator()(const eastl::fixed_string_char_12_1_ *);
        };
} }
