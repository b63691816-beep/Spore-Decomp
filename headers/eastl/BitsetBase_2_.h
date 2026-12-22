#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34e1, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class BitsetBase_2_
    {
    public:
        unsigned int mWord[2];  // 0x0 (was [8] in PDB dump: dim was bytes)
        BitsetBase_2_(unsigned int);
        BitsetBase_2_();
        void operator&=(const eastl::BitsetBase_2_ *);
        void operator|=(const eastl::BitsetBase_2_ *);
        void operator^=(const eastl::BitsetBase_2_ *);
        void operator<<=(unsigned int);
        void operator>>=(unsigned int);
        void flip();
        void set();
        void reset();
        bool8 operator==(const eastl::BitsetBase_2_ *);
        bool8 any();
        unsigned int count();
        unsigned long to_ulong();
        unsigned int DoGetWord(unsigned int) const;
        unsigned int * DoGetWord(unsigned int);
    };

    static_assert(sizeof(BitsetBase_2_) == 0x8, "eastl::BitsetBase_2_ size mismatch vs pre-release PDB");
}
