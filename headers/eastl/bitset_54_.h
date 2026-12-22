#pragma once
#include "eastl/BitsetBase_2_.h"
// Generated from App1.pdb TPI stream - type_index=0x17b93, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class bitset_54_ : private eastl::BitsetBase_2_
    {
    protected:
        static const unsigned int kSize;  // static const/member (value not captured)
        static const unsigned int kNW;  // static const/member (value not captured)
    public:
        bitset_54_(unsigned int);
        bitset_54_();
        eastl::bitset_54_ * operator&=(const eastl::bitset_54_ *);
        eastl::bitset_54_ * operator|=(const eastl::bitset_54_ *);
        eastl::bitset_54_ * operator^=(const eastl::bitset_54_ *);
        eastl::bitset_54_ * operator<<=(unsigned int);
        eastl::bitset_54_ * operator>>=(unsigned int);
        eastl::bitset_54_ * set(unsigned int, bool8);
        eastl::bitset_54_ * set();
        eastl::bitset_54_ * reset(unsigned int);
        eastl::bitset_54_ * reset();
        eastl::bitset_54_ * flip(unsigned int);
        eastl::bitset_54_ * flip();
        eastl::bitset_54_ operator~();
        bool8 operator[](unsigned int) const;
        // eastl::bitset_54_::reference reconstructed (Fix #43) - never captured as its
        // own PDB TPI type (likely inlined in the original build). Standard eastl
        // bitset reference proxy shape: word pointer + bit mask.
        class reference
        {
        public:
            unsigned int * mpBitWord;
            unsigned int mnBitMask;
            reference(eastl::bitset_54_ &, unsigned int);
            reference& operator=(bool8);
            reference& operator=(const reference &);
            bool8 operator~() const;
            operator bool8() const;
            reference& flip();
        };
        eastl::bitset_54_::reference operator[](unsigned int);
        unsigned long to_ulong();
        unsigned int count();
        unsigned int size();
        bool8 operator==(const eastl::bitset_54_ *);
        bool8 operator!=(const eastl::bitset_54_ *);
        bool8 test(unsigned int);
        bool8 any();
        bool8 none();
        eastl::bitset_54_ operator<<(unsigned int);
        eastl::bitset_54_ operator>>(unsigned int);
    };

    static_assert(sizeof(bitset_54_) == 0x8, "eastl::bitset_54_ size mismatch vs pre-release PDB");
}
