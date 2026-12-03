#pragma once
#include "EA/Text/TextRunIterator.h"
namespace EA { namespace Text { class TextRun; }}
// Generated from App1.pdb TPI stream - type_index=0x50bc7, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class LayoutContext;
    }
}
namespace EA {
    namespace Text {
        class TextRunIterator;
    }
}

namespace EA {
    namespace Text {
        class BreakIteratorBase
        {
        public:
            BreakIteratorBase(const EA::Text::BreakIteratorBase *);
            BreakIteratorBase(const EA::Text::TextRunIterator *, const EA::Text::LayoutContext *);
            BreakIteratorBase(const EA::Text::TextRun *, unsigned int, const EA::Text::LayoutContext *);
            BreakIteratorBase();
            unsigned int GetBegin();
            bool8 AtBegin();
            unsigned int GetEnd();
            bool8 AtEnd();
            unsigned int GetPosition();
            unsigned int SetPosition(unsigned int);
            unsigned int SetRelativePosition(int);
            wchar_t operator*();
            wchar_t operator[](unsigned int);
            EA::Text::TextRunIterator * GetIterator();
            void SetIterator(const EA::Text::TextRunIterator *);
        protected:
            EA::Text::TextRunIterator mIterator;  // 0x0
            const EA::Text::LayoutContext * mpLayoutContext;  // 0x1c
        };

        static_assert(sizeof(BreakIteratorBase) == 0x20, "EA::Text::BreakIteratorBase size mismatch vs pre-release PDB");
    }
}
