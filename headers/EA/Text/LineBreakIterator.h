#pragma once
#include "EA/Text/LineBreakCategory.h"
#include "EA/Text/LineBreakType.h"
namespace EA { namespace Text { enum LineBreakCategory; }}
namespace EA { namespace Text { class TextRun; }}
namespace EA { namespace Text { class TextRunIterator; }}
#include "EA/Text/CharacterBreakIterator.h"
// Generated from App1.pdb TPI stream - type_index=0x50be6, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        enum LineBreakType;
    }
}

namespace EA {
    namespace Text {
        class LineBreakIterator : public EA::Text::CharacterBreakIterator
        {
        public:
            LineBreakIterator(const EA::Text::LineBreakIterator *);
            LineBreakIterator(const EA::Text::TextRunIterator *, const EA::Text::LayoutContext *);
            LineBreakIterator(const EA::Text::TextRun *, unsigned int, const EA::Text::LayoutContext *);
            LineBreakIterator();
            EA::Text::LineBreakType GetLineBreakType();
            unsigned int GetPrevLineBreak(int);
            unsigned int GetNextLineBreak(int);
        protected:
            EA::Text::LineBreakType GetNextSoutheastAsianLineBreak(wchar_t *, wchar_t *, EA::Text::LineBreakCategory *, EA::Text::LineBreakCategory *, EA::Text::LineBreakCategory *);
            EA::Text::LineBreakType mLineBreakType;  // 0x20
        };

        static_assert(sizeof(LineBreakIterator) == 0x24, "EA::Text::LineBreakIterator size mismatch vs pre-release PDB");
    }
}
