#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4398e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class TextRun;
    }
}

namespace EA {
    namespace Text {
        class TextRunIterator
        {
        public:
            TextRunIterator(const EA::Text::TextRunIterator *);
            TextRunIterator(const EA::Text::TextRun *, unsigned int, unsigned int, unsigned int, unsigned int);
            TextRunIterator();
            void SetTextRunArray(const EA::Text::TextRun *, unsigned int, unsigned int, unsigned int, unsigned int);
            bool8 AtBegin();
            bool8 AtEnd();
            bool8 Empty();
            unsigned int GetSize();
            wchar_t operator*();
            const wchar_t * operator->();
            wchar_t operator[](unsigned int);
            wchar_t GetRelativeChar(int);
            unsigned int GetPosition();
            EA::Text::TextRunIterator * SetPosition(unsigned int);
            EA::Text::TextRunIterator operator++(int);
            EA::Text::TextRunIterator * operator++();
            EA::Text::TextRunIterator operator--(int);
            EA::Text::TextRunIterator * operator--();
            EA::Text::TextRunIterator * operator+=(int);
            EA::Text::TextRunIterator * operator-=(int);
        protected:
            unsigned int CalculateSize();
            const EA::Text::TextRun * mpArray;  // 0x0
            const EA::Text::TextRun * mpArrayEnd;  // 0x4
            const EA::Text::TextRun * mpArrayCurrent;  // 0x8
            const wchar_t * mpCharCurrent;  // 0xc
            unsigned int mnStartPosition;  // 0x10
            unsigned int mnEndPosition;  // 0x14
            unsigned int mnPosition;  // 0x18
        };

        static_assert(sizeof(TextRunIterator) == 0x1c, "EA::Text::TextRunIterator size mismatch vs pre-release PDB");
    }
}
