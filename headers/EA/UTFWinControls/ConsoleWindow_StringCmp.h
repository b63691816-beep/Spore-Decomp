#pragma once
// Extracted from EA::UTFWinControls::ConsoleWindow::StringCmp (nested class) to break circular include.
// Used as template argument of eastl hash_map before ConsoleWindow is fully parsed.
// The `using StringCmp = EA::UTFWinControls::ConsoleWindow_StringCmp;` alias in EA/UTFWinControls/ConsoleWindow.h preserves the nested-name spelling.
namespace EA { namespace UTFWinControls {
    class ConsoleWindow_StringCmp
        {
        public:
            bool8 operator()(const char *, const char *);
        };
} }
