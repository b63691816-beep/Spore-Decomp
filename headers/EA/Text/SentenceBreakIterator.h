#pragma once
namespace EA { namespace Text { class TextRun; }}
namespace EA { namespace Text { class TextRunIterator; }}
#include "EA/Text/CharacterBreakIterator.h"
// Generated from App1.pdb TPI stream - type_index=0x50bd4, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class SentenceBreakIterator : public EA::Text::CharacterBreakIterator
        {
        public:
            SentenceBreakIterator(const EA::Text::SentenceBreakIterator *);
            SentenceBreakIterator(const EA::Text::TextRunIterator *, const EA::Text::LayoutContext *);
            SentenceBreakIterator(const EA::Text::TextRun *, unsigned int, const EA::Text::LayoutContext *);
            SentenceBreakIterator();
            unsigned int GetPrevSentenceBreak();
            unsigned int GetNextSentenceBreak();
        };

        static_assert(sizeof(SentenceBreakIterator) == 0x20, "EA::Text::SentenceBreakIterator size mismatch vs pre-release PDB");
    }
}
