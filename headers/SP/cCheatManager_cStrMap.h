#pragma once
namespace eastl { class basic_string_char_eastl__allocator_; }
// Extracted from SP::SP::cCheatManager (nested class) to break circular include.
// SP/cCheatManager.h includes an eastl container of this type before cCheatManager is fully parsed.
// The `using cStrMap = SP::cCheatManager_cStrMap;` alias in SP/cCheatManager.h preserves the original nested-name spelling.
namespace SP {
    class cCheatManager_cStrMap
    {
    public:
        bool8 operator()(const eastl::basic_string_char_eastl__allocator_ *, const eastl::basic_string_char_eastl__allocator_ *);
    };
}
