#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2c6c, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class TextureIterator
        {
        public:
            TextureIterator(void *, int);
            operator void *();
            operator unsigned char *();
            operator unsigned short *();
            operator unsigned int *();
            char * operator--(int);
            char * operator--();
            char * operator++(int);
            char * operator++();
            EA::Text::TextureIterator * operator-=(int);
            EA::Text::TextureIterator * operator+=(int);
            void Offset(int, int);
        protected:
            char * mpData;  // 0x0
            int mPitch;  // 0x4
        public:
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(TextureIterator) == 0x8, "EA::Text::TextureIterator size mismatch vs pre-release PDB");
    }
}
