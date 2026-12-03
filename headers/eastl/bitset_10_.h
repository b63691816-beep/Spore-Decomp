#pragma once
#include "eastl/BitsetBase_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x8175, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class bitset_10_ : private eastl::BitsetBase_1_
    {
    protected:
        static const unsigned int kSize;  // static const/member (value not captured)
        static const unsigned int kNW;  // static const/member (value not captured)
    public:
        bitset_10_(unsigned int);
        bitset_10_();
        eastl::bitset_10_ * operator&=(const eastl::bitset_10_ *);
        eastl::bitset_10_ * operator|=(const eastl::bitset_10_ *);
        eastl::bitset_10_ * operator^=(const eastl::bitset_10_ *);
        eastl::bitset_10_ * operator<<=(unsigned int);
        eastl::bitset_10_ * operator>>=(unsigned int);
        eastl::bitset_10_ * set(unsigned int, bool8);
        eastl::bitset_10_ * set();
        eastl::bitset_10_ * reset(unsigned int);
        eastl::bitset_10_ * reset();
        eastl::bitset_10_ * flip(unsigned int);
        eastl::bitset_10_ * flip();
        eastl::bitset_10_ operator~();
        bool8 operator[](unsigned int) const;
        // eastl::bitset_10_::reference reconstructed (Fix #43) - never captured as its
        // own PDB TPI type (likely inlined in the original build). Standard eastl
        // bitset reference proxy shape: word pointer + bit mask.
        class reference
        {
        public:
            unsigned int * mpBitWord;
            unsigned int mnBitMask;
            reference(eastl::bitset_10_ &, unsigned int);
            reference& operator=(bool8);
            reference& operator=(const reference &);
            bool8 operator~() const;
            operator bool8() const;
            reference& flip();
        };
        eastl::bitset_10_::reference operator[](unsigned int);
        unsigned long to_ulong();
        unsigned int count();
        unsigned int size();
        bool8 operator==(const eastl::bitset_10_ *);
        bool8 operator!=(const eastl::bitset_10_ *);
        bool8 test(unsigned int);
        bool8 any();
        bool8 none();
        eastl::bitset_10_ operator<<(unsigned int);
        eastl::bitset_10_ operator>>(unsigned int);
    };

    static_assert(sizeof(bitset_10_) == 0x4, "eastl::bitset_10_ size mismatch vs pre-release PDB");
}
