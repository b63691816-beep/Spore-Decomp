#pragma once
#include "eastl/BitsetBase_2_.h"
// Generated from App1.pdb TPI stream - type_index=0x5df9e, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class bitset_40_ : private eastl::BitsetBase_2_
    {
    protected:
        static const unsigned int kSize;  // static const/member (value not captured)
        static const unsigned int kNW;  // static const/member (value not captured)
    public:
        bitset_40_(unsigned int);
        bitset_40_();
        eastl::bitset_40_ * operator&=(const eastl::bitset_40_ *);
        eastl::bitset_40_ * operator|=(const eastl::bitset_40_ *);
        eastl::bitset_40_ * operator^=(const eastl::bitset_40_ *);
        eastl::bitset_40_ * operator<<=(unsigned int);
        eastl::bitset_40_ * operator>>=(unsigned int);
        eastl::bitset_40_ * set(unsigned int, bool8);
        eastl::bitset_40_ * set();
        eastl::bitset_40_ * reset(unsigned int);
        eastl::bitset_40_ * reset();
        eastl::bitset_40_ * flip(unsigned int);
        eastl::bitset_40_ * flip();
        eastl::bitset_40_ operator~();
        bool8 operator[](unsigned int) const;
        // eastl::bitset_40_::reference reconstructed (Fix #43) - never captured as its
        // own PDB TPI type (likely inlined in the original build). Standard eastl
        // bitset reference proxy shape: word pointer + bit mask.
        class reference
        {
        public:
            unsigned int * mpBitWord;
            unsigned int mnBitMask;
            reference(eastl::bitset_40_ &, unsigned int);
            reference& operator=(bool8);
            reference& operator=(const reference &);
            bool8 operator~() const;
            operator bool8() const;
            reference& flip();
        };
        eastl::bitset_40_::reference operator[](unsigned int);
        unsigned long to_ulong();
        unsigned int count();
        unsigned int size();
        bool8 operator==(const eastl::bitset_40_ *);
        bool8 operator!=(const eastl::bitset_40_ *);
        bool8 test(unsigned int);
        bool8 any();
        bool8 none();
        eastl::bitset_40_ operator<<(unsigned int);
        eastl::bitset_40_ operator>>(unsigned int);
    };

    static_assert(sizeof(bitset_40_) == 0x8, "eastl::bitset_40_ size mismatch vs pre-release PDB");
}
