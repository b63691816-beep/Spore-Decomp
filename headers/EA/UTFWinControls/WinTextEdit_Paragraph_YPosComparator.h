#pragma once
#include "EA/UTFWinControls/WinTextEdit_Paragraph.h"
// Generated from App1.pdb TPI stream - type_index=0x2778c, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
// FLATTENED (wrongly-nested-namespace-instead-of-nested-class): the PDB dump
// used namespace EA::UTFWinControls::WinTextEdit::Paragraph, colliding with
// the real EA::UTFWinControls::WinTextEdit class - flattened to top-level,
// matching the already-extracted EA::UTFWinControls::WinTextEdit_Paragraph.

namespace EA {
    namespace UTFWinControls {
        class WinTextEdit_Paragraph_YPosComparator
        {
        public:
            bool8 operator()(float, const EA::UTFWinControls::WinTextEdit_Paragraph *);
        };

        static_assert(sizeof(WinTextEdit_Paragraph_YPosComparator) == 0x1, "EA::UTFWinControls::WinTextEdit::Paragraph::YPosComparator size mismatch vs pre-release PDB");
    }
}
