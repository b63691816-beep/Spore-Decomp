#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf2a0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class BitsetBase_4_
    {
    public:
        unsigned int mWord[4];  // 0x0 (was [16] in PDB dump: dim was bytes)
        BitsetBase_4_(unsigned int);
        BitsetBase_4_();
        void operator&=(const eastl::BitsetBase_4_ *);
        void operator|=(const eastl::BitsetBase_4_ *);
        void operator^=(const eastl::BitsetBase_4_ *);
        void operator<<=(unsigned int);
        void operator>>=(unsigned int);
        void flip();
        void set();
        void reset();
        bool8 operator==(const eastl::BitsetBase_4_ *);
        bool8 any();
        unsigned int count();
        unsigned long to_ulong();
        unsigned int DoGetWord(unsigned int) const;
        unsigned int * DoGetWord(unsigned int);
    };

    static_assert(sizeof(BitsetBase_4_) == 0x10, "eastl::BitsetBase_4_ size mismatch vs pre-release PDB");
}
