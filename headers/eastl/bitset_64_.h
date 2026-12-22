#pragma once
#include "eastl/BitsetBase_2_.h"
// Generated from App1.pdb TPI stream - type_index=0x15a25, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class bitset_64_ : private eastl::BitsetBase_2_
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
            reference(const eastl::bitset_64_ *, unsigned int);
            reference();
        public:
            eastl::bitset_64_::reference * operator=(bool8);
            bool8 operator~();
            operator bool();
            eastl::bitset_64_::reference * flip();
        };
        bitset_64_(unsigned int);
        bitset_64_();
        eastl::bitset_64_ * operator&=(const eastl::bitset_64_ *);
        eastl::bitset_64_ * operator|=(const eastl::bitset_64_ *);
        eastl::bitset_64_ * operator^=(const eastl::bitset_64_ *);
        eastl::bitset_64_ * operator<<=(unsigned int);
        eastl::bitset_64_ * operator>>=(unsigned int);
        eastl::bitset_64_ * set(unsigned int, bool8);
        eastl::bitset_64_ * set();
        eastl::bitset_64_ * reset(unsigned int);
        eastl::bitset_64_ * reset();
        eastl::bitset_64_ * flip(unsigned int);
        eastl::bitset_64_ * flip();
        eastl::bitset_64_ operator~();
        bool8 operator[](unsigned int) const;
        eastl::bitset_64_::reference operator[](unsigned int);
        unsigned long to_ulong();
        unsigned int count();
        unsigned int size();
        bool8 operator==(const eastl::bitset_64_ *);
        bool8 operator!=(const eastl::bitset_64_ *);
        bool8 test(unsigned int);
        bool8 any();
        bool8 none();
        eastl::bitset_64_ operator<<(unsigned int);
        eastl::bitset_64_ operator>>(unsigned int);
    };

    static_assert(sizeof(bitset_64_) == 0x8, "eastl::bitset_64_ size mismatch vs pre-release PDB");
}
