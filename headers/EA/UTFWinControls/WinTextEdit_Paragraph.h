#pragma once
// Extracted from EA::UTFWinControls::WinTextEdit::Paragraph (nested class)
// to break a circular include: the eastl vector header for Paragraph needs
// it BEFORE WinTextEdit.h finishes parsing (it's #included from inside
// WinTextEdit.h itself). See EA/UTFWinControls/WinTextEdit.h for the
// `using Paragraph = ...;` alias that keeps the nested-name spelling
// working for existing code.
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "EA/Point2DT_float_.h"

namespace EA {
    namespace UTFWinControls {
        class WinTextEdit_Paragraph
        {
        public:
            WinTextEdit_Paragraph(const EA::UTFWinControls::WinTextEdit_Paragraph *);
            WinTextEdit_Paragraph(unsigned int, unsigned int);
            unsigned int mTextIndex;  // 0x0
            unsigned int mTextLength;  // 0x4
            int mTextLines;  // 0x8
            EA::Point2DT_float_ mExtent;  // 0xc
            float mYPos;  // 0x14
        };
    }
}
