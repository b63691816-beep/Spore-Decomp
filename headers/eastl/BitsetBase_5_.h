#pragma once
// Generated from App1.pdb TPI stream - type_index=0x11e86, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class BitsetBase_5_
    {
    public:
        unsigned int mWord[5];  // 0x0 (was [20] in PDB dump: dim was bytes)
        BitsetBase_5_(unsigned int);
        BitsetBase_5_();
        void operator&=(const eastl::BitsetBase_5_ *);
        void operator|=(const eastl::BitsetBase_5_ *);
        void operator^=(const eastl::BitsetBase_5_ *);
        void operator<<=(unsigned int);
        void operator>>=(unsigned int);
        void flip();
        void set();
        void reset();
        bool8 operator==(const eastl::BitsetBase_5_ *);
        bool8 any();
        unsigned int count();
        unsigned long to_ulong();
        unsigned int DoGetWord(unsigned int) const;
        unsigned int * DoGetWord(unsigned int);
    };

    static_assert(sizeof(BitsetBase_5_) == 0x14, "eastl::BitsetBase_5_ size mismatch vs pre-release PDB");
}
