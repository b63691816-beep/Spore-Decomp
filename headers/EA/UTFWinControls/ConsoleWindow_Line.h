#pragma once
#include "eastl/intrusive_list_node.h"
// Extracted from EA::UTFWinControls::ConsoleWindow::Line (nested class) to break circular include.
// EA/UTFWinControls/ConsoleWindow.h includes an eastl container of this type before ConsoleWindow is fully parsed.
// The `using Line = EA::UTFWinControls::ConsoleWindow_Line;` alias in EA/UTFWinControls/ConsoleWindow.h preserves the original nested-name spelling.
namespace EA { namespace UTFWinControls {
    class ConsoleWindow_Line : public eastl::intrusive_list_node
        {
        public:
            const char * mChannel;  // 0x8
            unsigned int mLineHeight;  // 0xc
            unsigned int mLineChars;  // 0x10
            ConsoleWindow_Line();
            ~ConsoleWindow_Line();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
} }
