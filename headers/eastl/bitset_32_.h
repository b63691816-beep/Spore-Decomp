#pragma once
#include "eastl/BitsetBase_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x893c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class bitset_32_ : private eastl::BitsetBase_1_
    {
    protected:
        static const unsigned int kSize;  // static const/member (value not captured)
        static const unsigned int kNW;  // static const/member (value not captured)
    public:
        class reference
        {
        protected:
            unsigned int * mpBitWord;  // 0x0
            unsigned int mnBitIndex;  // 0x4
            reference(const eastl::bitset_32_ *, unsigned int);
            reference();
        public:
            eastl::bitset_32_::reference * operator=(bool8);
            bool8 operator~();
            operator bool();
            eastl::bitset_32_::reference * flip();
        };
        bitset_32_(unsigned int);
        bitset_32_();
        eastl::bitset_32_ * operator&=(const eastl::bitset_32_ *);
        eastl::bitset_32_ * operator|=(const eastl::bitset_32_ *);
        eastl::bitset_32_ * operator^=(const eastl::bitset_32_ *);
        eastl::bitset_32_ * operator<<=(unsigned int);
        eastl::bitset_32_ * operator>>=(unsigned int);
        eastl::bitset_32_ * set(unsigned int, bool8);
        eastl::bitset_32_ * set();
        eastl::bitset_32_ * reset(unsigned int);
        eastl::bitset_32_ * reset();
        eastl::bitset_32_ * flip(unsigned int);
        eastl::bitset_32_ * flip();
        eastl::bitset_32_ operator~();
        bool8 operator[](unsigned int) const;
        eastl::bitset_32_::reference operator[](unsigned int);
        unsigned long to_ulong();
        unsigned int count();
        unsigned int size();
        bool8 operator==(const eastl::bitset_32_ *);
        bool8 operator!=(const eastl::bitset_32_ *);
        bool8 test(unsigned int);
        bool8 any();
        bool8 none();
        eastl::bitset_32_ operator<<(unsigned int);
        eastl::bitset_32_ operator>>(unsigned int);
    };

    static_assert(sizeof(bitset_32_) == 0x4, "eastl::bitset_32_ size mismatch vs pre-release PDB");
}
