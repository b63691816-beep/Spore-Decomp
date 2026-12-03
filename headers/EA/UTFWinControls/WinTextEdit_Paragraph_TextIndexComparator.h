#pragma once
#include "EA/UTFWinControls/WinTextEdit_Paragraph.h"
// Generated from App1.pdb TPI stream - type_index=0x27790, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
// FLATTENED (wrongly-nested-namespace-instead-of-nested-class): the PDB dump
// used namespace EA::UTFWinControls::WinTextEdit::Paragraph, colliding with
// the real EA::UTFWinControls::WinTextEdit class - flattened to top-level,
// matching the already-extracted EA::UTFWinControls::WinTextEdit_Paragraph.

namespace EA {
    namespace UTFWinControls {
        class WinTextEdit_Paragraph_TextIndexComparator
        {
        public:
            bool8 operator()(unsigned int, const EA::UTFWinControls::WinTextEdit_Paragraph *);
        };

        static_assert(sizeof(WinTextEdit_Paragraph_TextIndexComparator) == 0x1, "EA::UTFWinControls::WinTextEdit::Paragraph::TextIndexComparator size mismatch vs pre-release PDB");
    }
}
