#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3774, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class BitsetBase_1_
    {
    public:
        unsigned int mWord[1];  // 0x0 (was [4] in PDB dump: dim was bytes)
        BitsetBase_1_(unsigned int);
        BitsetBase_1_();
        void operator&=(const eastl::BitsetBase_1_ *);
        void operator|=(const eastl::BitsetBase_1_ *);
        void operator^=(const eastl::BitsetBase_1_ *);
        void operator<<=(unsigned int);
        void operator>>=(unsigned int);
        void flip();
        void set();
        void reset();
        bool8 operator==(const eastl::BitsetBase_1_ *);
        bool8 any();
        unsigned int count();
        unsigned long to_ulong();
        unsigned int DoGetWord(unsigned int) const;
        unsigned int * DoGetWord(unsigned int);
    };

    static_assert(sizeof(BitsetBase_1_) == 0x4, "eastl::BitsetBase_1_ size mismatch vs pre-release PDB");
}
