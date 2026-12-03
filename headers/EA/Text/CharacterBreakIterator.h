#pragma once
namespace EA { namespace Text { class TextRun; }}
namespace EA { namespace Text { class TextRunIterator; }}
#include "EA/Text/BreakIteratorBase.h"
// Generated from App1.pdb TPI stream - type_index=0x50ba4, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class CharacterBreakIterator : public EA::Text::BreakIteratorBase
        {
        public:
            CharacterBreakIterator(const EA::Text::CharacterBreakIterator *);
            CharacterBreakIterator(const EA::Text::TextRunIterator *, const EA::Text::LayoutContext *);
            CharacterBreakIterator(const EA::Text::TextRun *, unsigned int, const EA::Text::LayoutContext *);
            CharacterBreakIterator();
            unsigned int GetPrevCharBreak();
            unsigned int GetNextCharBreak();
        };

        static_assert(sizeof(CharacterBreakIterator) == 0x20, "EA::Text::CharacterBreakIterator size mismatch vs pre-release PDB");
    }
}
