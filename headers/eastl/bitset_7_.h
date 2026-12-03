#pragma once
#include "eastl/BitsetBase_1_.h"
// Generated from App1.pdb TPI stream - type_index=0xd35a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class bitset_7_ : private eastl::BitsetBase_1_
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
            reference(const eastl::bitset_7_ *, unsigned int);
            reference();
        public:
            eastl::bitset_7_::reference * operator=(bool8);
            bool8 operator~();
            operator bool();
            eastl::bitset_7_::reference * flip();
        };
        bitset_7_(unsigned int);
        bitset_7_();
        eastl::bitset_7_ * operator&=(const eastl::bitset_7_ *);
        eastl::bitset_7_ * operator|=(const eastl::bitset_7_ *);
        eastl::bitset_7_ * operator^=(const eastl::bitset_7_ *);
        eastl::bitset_7_ * operator<<=(unsigned int);
        eastl::bitset_7_ * operator>>=(unsigned int);
        eastl::bitset_7_ * set(unsigned int, bool8);
        eastl::bitset_7_ * set();
        eastl::bitset_7_ * reset(unsigned int);
        eastl::bitset_7_ * reset();
        eastl::bitset_7_ * flip(unsigned int);
        eastl::bitset_7_ * flip();
        eastl::bitset_7_ operator~();
        bool8 operator[](unsigned int) const;
        eastl::bitset_7_::reference operator[](unsigned int);
        unsigned long to_ulong();
        unsigned int count();
        unsigned int size();
        bool8 operator==(const eastl::bitset_7_ *);
        bool8 operator!=(const eastl::bitset_7_ *);
        bool8 test(unsigned int);
        bool8 any();
        bool8 none();
        eastl::bitset_7_ operator<<(unsigned int);
        eastl::bitset_7_ operator>>(unsigned int);
    };

    static_assert(sizeof(bitset_7_) == 0x4, "eastl::bitset_7_ size mismatch vs pre-release PDB");
}
