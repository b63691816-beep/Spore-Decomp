#pragma once
// Extracted from EA::UTFWinControls::ConsoleWindow::StringHash (nested class) to break circular include.
// Used as template argument of eastl hash_map before ConsoleWindow is fully parsed.
// The `using StringHash = EA::UTFWinControls::ConsoleWindow_StringHash;` alias in EA/UTFWinControls/ConsoleWindow.h preserves the nested-name spelling.
namespace EA { namespace UTFWinControls {
    class ConsoleWindow_StringHash
        {
        public:
            unsigned int operator()(const char *);
        };
} }
