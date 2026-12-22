#pragma once
#include "eastl/BitsetBase_1_.h"
// Generated from App1.pdb TPI stream - type_index=0xdebc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class bitset_2_ : private eastl::BitsetBase_1_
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
            reference(const eastl::bitset_2_ *, unsigned int);
            reference();
        public:
            eastl::bitset_2_::reference * operator=(bool8);
            bool8 operator~();
            operator bool();
            eastl::bitset_2_::reference * flip();
        };
        bitset_2_(unsigned int);
        bitset_2_();
        eastl::bitset_2_ * operator&=(const eastl::bitset_2_ *);
        eastl::bitset_2_ * operator|=(const eastl::bitset_2_ *);
        eastl::bitset_2_ * operator^=(const eastl::bitset_2_ *);
        eastl::bitset_2_ * operator<<=(unsigned int);
        eastl::bitset_2_ * operator>>=(unsigned int);
        eastl::bitset_2_ * set(unsigned int, bool8);
        eastl::bitset_2_ * set();
        eastl::bitset_2_ * reset(unsigned int);
        eastl::bitset_2_ * reset();
        eastl::bitset_2_ * flip(unsigned int);
        eastl::bitset_2_ * flip();
        eastl::bitset_2_ operator~();
        bool8 operator[](unsigned int) const;
        eastl::bitset_2_::reference operator[](unsigned int);
        unsigned long to_ulong();
        unsigned int count();
        unsigned int size();
        bool8 operator==(const eastl::bitset_2_ *);
        bool8 operator!=(const eastl::bitset_2_ *);
        bool8 test(unsigned int);
        bool8 any();
        bool8 none();
        eastl::bitset_2_ operator<<(unsigned int);
        eastl::bitset_2_ operator>>(unsigned int);
    };

    static_assert(sizeof(bitset_2_) == 0x4, "eastl::bitset_2_ size mismatch vs pre-release PDB");
}
