#pragma once
namespace EA { namespace Text { class TextRun; }}
namespace EA { namespace Text { class TextRunIterator; }}
#include "EA/Text/CharacterBreakIterator.h"
// Generated from App1.pdb TPI stream - type_index=0x50b97, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class ParagraphBreakIterator : public EA::Text::CharacterBreakIterator
        {
        public:
            ParagraphBreakIterator(const EA::Text::ParagraphBreakIterator *);
            ParagraphBreakIterator(const EA::Text::TextRunIterator *, const EA::Text::LayoutContext *);
            ParagraphBreakIterator(const EA::Text::TextRun *, unsigned int, const EA::Text::LayoutContext *);
            ParagraphBreakIterator();
            unsigned int GetPrevParagraphBreak();
            unsigned int GetNextParagraphBreak();
        };

        static_assert(sizeof(ParagraphBreakIterator) == 0x20, "EA::Text::ParagraphBreakIterator size mismatch vs pre-release PDB");
    }
}
