#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5173d, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class LineLayout;
    }
}

namespace EA {
    namespace Text {
        class LineLayoutIterator
        {
        public:
            LineLayoutIterator(const EA::Text::LineLayout *);
            void Reset(const EA::Text::LineLayout *);
            bool8 GetNextTextStyleSegment(unsigned int *, unsigned int *);
            bool8 GetNextObject(unsigned int *);
        protected:
            const EA::Text::LineLayout * mpLineLayout;  // 0x0
            unsigned int mNextIndex;  // 0x4
        };

        static_assert(sizeof(LineLayoutIterator) == 0x8, "EA::Text::LineLayoutIterator size mismatch vs pre-release PDB");
    }
}
