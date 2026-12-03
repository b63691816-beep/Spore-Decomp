#pragma once
// Extracted from SP::Feed::AtomParser::char16less (nested class) to break circular include.
// SP/Feed/AtomParser.h includes an eastl container of this type before AtomParser is fully parsed.
// The `using char16less = SP::Feed::AtomParser_char16less;` alias in SP/Feed/AtomParser.h preserves the original nested-name spelling.
namespace SP { namespace Feed {
    class AtomParser_char16less
        {
        public:
            bool8 operator()(const wchar_t *, const wchar_t *);
        };
} }
