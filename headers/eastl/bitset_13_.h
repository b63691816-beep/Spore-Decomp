#pragma once
#include "eastl/BitsetBase_1_.h"
// Generated from App1.pdb TPI stream - type_index=0xdea1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class bitset_13_ : private eastl::BitsetBase_1_
    {
    protected:
        static const unsigned int kSize;  // static const/member (value not captured)
        static const unsigned int kNW;  // static const/member (value not captured)
    public:
        bitset_13_(unsigned int);
        bitset_13_();
        eastl::bitset_13_ * operator&=(const eastl::bitset_13_ *);
        eastl::bitset_13_ * operator|=(const eastl::bitset_13_ *);
        eastl::bitset_13_ * operator^=(const eastl::bitset_13_ *);
        eastl::bitset_13_ * operator<<=(unsigned int);
        eastl::bitset_13_ * operator>>=(unsigned int);
        eastl::bitset_13_ * set(unsigned int, bool8);
        eastl::bitset_13_ * set();
        eastl::bitset_13_ * reset(unsigned int);
        eastl::bitset_13_ * reset();
        eastl::bitset_13_ * flip(unsigned int);
        eastl::bitset_13_ * flip();
        eastl::bitset_13_ operator~();
        bool8 operator[](unsigned int) const;
        // eastl::bitset_13_::reference reconstructed (Fix #43) - never captured as its
        // own PDB TPI type (likely inlined in the original build). Standard eastl
        // bitset reference proxy shape: word pointer + bit mask.
        class reference
        {
        public:
            unsigned int * mpBitWord;
            unsigned int mnBitMask;
            reference(eastl::bitset_13_ &, unsigned int);
            reference& operator=(bool8);
            reference& operator=(const reference &);
            bool8 operator~() const;
            operator bool8() const;
            reference& flip();
        };
        eastl::bitset_13_::reference operator[](unsigned int);
        unsigned long to_ulong();
        unsigned int count();
        unsigned int size();
        bool8 operator==(const eastl::bitset_13_ *);
        bool8 operator!=(const eastl::bitset_13_ *);
        bool8 test(unsigned int);
        bool8 any();
        bool8 none();
        eastl::bitset_13_ operator<<(unsigned int);
        eastl::bitset_13_ operator>>(unsigned int);
    };

    static_assert(sizeof(bitset_13_) == 0x4, "eastl::bitset_13_ size mismatch vs pre-release PDB");
}
