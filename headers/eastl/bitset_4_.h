#pragma once
#include "eastl/BitsetBase_1_.h"
// Generated from App1.pdb TPI stream - type_index=0xde82, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class bitset_4_ : private eastl::BitsetBase_1_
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
            reference(const eastl::bitset_4_ *, unsigned int);
            reference();
        public:
            eastl::bitset_4_::reference * operator=(bool8);
            bool8 operator~();
            operator bool();
            eastl::bitset_4_::reference * flip();
        };
        bitset_4_(unsigned int);
        bitset_4_();
        eastl::bitset_4_ * operator&=(const eastl::bitset_4_ *);
        eastl::bitset_4_ * operator|=(const eastl::bitset_4_ *);
        eastl::bitset_4_ * operator^=(const eastl::bitset_4_ *);
        eastl::bitset_4_ * operator<<=(unsigned int);
        eastl::bitset_4_ * operator>>=(unsigned int);
        eastl::bitset_4_ * set(unsigned int, bool8);
        eastl::bitset_4_ * set();
        eastl::bitset_4_ * reset(unsigned int);
        eastl::bitset_4_ * reset();
        eastl::bitset_4_ * flip(unsigned int);
        eastl::bitset_4_ * flip();
        eastl::bitset_4_ operator~();
        bool8 operator[](unsigned int) const;
        eastl::bitset_4_::reference operator[](unsigned int);
        unsigned long to_ulong();
        unsigned int count();
        unsigned int size();
        bool8 operator==(const eastl::bitset_4_ *);
        bool8 operator!=(const eastl::bitset_4_ *);
        bool8 test(unsigned int);
        bool8 any();
        bool8 none();
        eastl::bitset_4_ operator<<(unsigned int);
        eastl::bitset_4_ operator>>(unsigned int);
    };

    static_assert(sizeof(bitset_4_) == 0x4, "eastl::bitset_4_ size mismatch vs pre-release PDB");
}
