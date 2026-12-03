#pragma once
#include "EA/Text/WordBreakType.h"
namespace EA { namespace Text { class TextRun; }}
namespace EA { namespace Text { class TextRunIterator; }}
#include "EA/Text/CharacterBreakIterator.h"
// Generated from App1.pdb TPI stream - type_index=0x50bb3, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        enum WordBreakType;
    }
}

namespace EA {
    namespace Text {
        class WordBreakIterator : public EA::Text::CharacterBreakIterator
        {
        public:
            WordBreakIterator(const EA::Text::WordBreakIterator *);
            WordBreakIterator(const EA::Text::TextRunIterator *, const EA::Text::LayoutContext *);
            WordBreakIterator(const EA::Text::TextRun *, unsigned int, const EA::Text::LayoutContext *);
            WordBreakIterator();
            EA::Text::WordBreakType GetWordBreakType();
            unsigned int GetPrevWordBreak(int);
            unsigned int GetNextWordBreak(int);
        protected:
            EA::Text::WordBreakType mWordBreakType;  // 0x20
        };

        static_assert(sizeof(WordBreakIterator) == 0x24, "EA::Text::WordBreakIterator size mismatch vs pre-release PDB");
    }
}
