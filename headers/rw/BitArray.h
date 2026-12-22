#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5615, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class BitArray
    {
    public:
        enum MiscConstants {
            BITS_PER_WORD = 32,
            WORD_SHIFT = 5,
        };
        class IteratorBase
        {
        public:
            IteratorBase(const rw::BitArray::IteratorBase *);
            IteratorBase(unsigned int *, unsigned int);
            IteratorBase();
            unsigned int operator==(const rw::BitArray::IteratorBase *);
            unsigned int operator!=(const rw::BitArray::IteratorBase *);
            unsigned int operator<(const rw::BitArray::IteratorBase *);
            unsigned int operator>(const rw::BitArray::IteratorBase *);
            unsigned int operator>=(const rw::BitArray::IteratorBase *);
            unsigned int operator<=(const rw::BitArray::IteratorBase *);
            unsigned int operator*();
            unsigned int FindOne(const rw::BitArray::IteratorBase *);
            unsigned int FindZero(const rw::BitArray::IteratorBase *);
        protected:
            ~IteratorBase();
            void MoveToNextBit();
            void MoveForward(unsigned int);
            void MoveBackward(unsigned int);
            unsigned int * m_word;  // 0x0
            unsigned int m_bitIndex;  // 0x4
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class Iterator : public rw::BitArray::IteratorBase
        {
        public:
            Iterator(const rw::BitArray::Iterator *);
            Iterator(unsigned int *, unsigned int);
            Iterator();
            ~Iterator();
            rw::BitArray::Iterator * operator++();
            rw::BitArray::Iterator operator+(unsigned int);
            rw::BitArray::Iterator operator-(unsigned int);
            void Set();
            void Unset();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class ConstIterator : public rw::BitArray::IteratorBase
        {
        public:
            ConstIterator(const rw::BitArray::ConstIterator *);
            ConstIterator(const rw::BitArray::IteratorBase *);
            ConstIterator(unsigned int *, unsigned int);
            ConstIterator();
            ~ConstIterator();
            rw::BitArray::ConstIterator * operator++();
            rw::BitArray::ConstIterator operator+(unsigned int);
            rw::BitArray::ConstIterator operator-(unsigned int);
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        BitArray();
        ~BitArray();
        void Initialize(unsigned int *, unsigned int);
        unsigned int GetSize();
        unsigned int operator[](unsigned int);
        unsigned int at(unsigned int);
        void Set(unsigned int);
        void Unset(unsigned int);
        void SetAll();
        void UnsetAll();
        rw::BitArray::Iterator Begin();
        rw::BitArray::ConstIterator Begin() const;
        rw::BitArray::Iterator End();
        rw::BitArray::ConstIterator End() const;
        rw::BitArray::Iterator GetIterator(unsigned int);
        rw::BitArray::ConstIterator GetIterator(unsigned int) const;
        unsigned int GetIndex(const rw::BitArray::IteratorBase *);
        unsigned int * WordBegin();
        const unsigned int * WordBegin() const;
        unsigned int * WordEnd();
        const unsigned int * WordEnd() const;
    private:
        unsigned int * m_data;  // 0x0
        unsigned int m_sizeInBits;  // 0x4
        unsigned int m_sizeInWords;  // 0x8
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(BitArray) == 0xc, "rw::BitArray size mismatch vs pre-release PDB");
}
