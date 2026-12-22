#pragma once
// Extracted from EA::UTFWinControls::WinTextEdit::UndoAction (nested class)
// to break a circular include: the eastl deque headers for UndoAction need
// it BEFORE WinTextEdit.h finishes parsing (they're #included from inside
// WinTextEdit.h itself). See EA/UTFWinControls/WinTextEdit.h for the
// `using UndoAction = ...;` alias that keeps the nested-name spelling
// working for existing code.
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"

namespace EA {
    namespace UTFWinControls {
        class WinTextEdit_UndoAction
        {
        public:
            unsigned int mIndex;  // 0x0
            eastl::basic_string_wchar_t_eastl__allocator_ mOldText;  // 0x4
            eastl::basic_string_wchar_t_eastl__allocator_ mNewText;  // 0x14
            unsigned int mOldCursorIndex;  // 0x24
            unsigned int mNewCursorIndex;  // 0x28
            unsigned int mOldAnchorIndex;  // 0x2c
            unsigned int mNewAnchorIndex;  // 0x30
            WinTextEdit_UndoAction(const EA::UTFWinControls::WinTextEdit_UndoAction *);
            WinTextEdit_UndoAction();
            ~WinTextEdit_UndoAction();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
    }
}
