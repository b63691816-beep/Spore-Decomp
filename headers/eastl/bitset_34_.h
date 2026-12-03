#pragma once
#include "eastl/BitsetBase_2_.h"
// Generated from App1.pdb TPI stream - type_index=0x26475, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class bitset_34_ : private eastl::BitsetBase_2_
    {
    protected:
        static const unsigned int kSize;  // static const/member (value not captured)
        static const unsigned int kNW;  // static const/member (value not captured)
    public:
        bitset_34_(unsigned int);
        bitset_34_();
        eastl::bitset_34_ * operator&=(const eastl::bitset_34_ *);
        eastl::bitset_34_ * operator|=(const eastl::bitset_34_ *);
        eastl::bitset_34_ * operator^=(const eastl::bitset_34_ *);
        eastl::bitset_34_ * operator<<=(unsigned int);
        eastl::bitset_34_ * operator>>=(unsigned int);
        eastl::bitset_34_ * set(unsigned int, bool8);
        eastl::bitset_34_ * set();
        eastl::bitset_34_ * reset(unsigned int);
        eastl::bitset_34_ * reset();
        eastl::bitset_34_ * flip(unsigned int);
        eastl::bitset_34_ * flip();
        eastl::bitset_34_ operator~();
        bool8 operator[](unsigned int) const;
        // eastl::bitset_34_::reference reconstructed (Fix #43) - never captured as its
        // own PDB TPI type (likely inlined in the original build). Standard eastl
        // bitset reference proxy shape: word pointer + bit mask.
        class reference
        {
        public:
            unsigned int * mpBitWord;
            unsigned int mnBitMask;
            reference(eastl::bitset_34_ &, unsigned int);
            reference& operator=(bool8);
            reference& operator=(const reference &);
            bool8 operator~() const;
            operator bool8() const;
            reference& flip();
        };
        eastl::bitset_34_::reference operator[](unsigned int);
        unsigned long to_ulong();
        unsigned int count();
        unsigned int size();
        bool8 operator==(const eastl::bitset_34_ *);
        bool8 operator!=(const eastl::bitset_34_ *);
        bool8 test(unsigned int);
        bool8 any();
        bool8 none();
        eastl::bitset_34_ operator<<(unsigned int);
        eastl::bitset_34_ operator>>(unsigned int);
    };

    static_assert(sizeof(bitset_34_) == 0x8, "eastl::bitset_34_ size mismatch vs pre-release PDB");
}
