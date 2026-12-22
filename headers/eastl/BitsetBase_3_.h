#pragma once
// Generated from App1.pdb TPI stream - type_index=0x30bc4, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class BitsetBase_3_
    {
    public:
        unsigned int mWord[3];  // 0x0 (was [12] in PDB dump: dim was bytes)
        BitsetBase_3_(unsigned int);
        BitsetBase_3_();
        void operator&=(const eastl::BitsetBase_3_ *);
        void operator|=(const eastl::BitsetBase_3_ *);
        void operator^=(const eastl::BitsetBase_3_ *);
        void operator<<=(unsigned int);
        void operator>>=(unsigned int);
        void flip();
        void set();
        void reset();
        bool8 operator==(const eastl::BitsetBase_3_ *);
        bool8 any();
        unsigned int count();
        unsigned long to_ulong();
        unsigned int DoGetWord(unsigned int) const;
        unsigned int * DoGetWord(unsigned int);
    };

    static_assert(sizeof(BitsetBase_3_) == 0xc, "eastl::BitsetBase_3_ size mismatch vs pre-release PDB");
}
