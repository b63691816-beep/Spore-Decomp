#pragma once
// Generated from App1.pdb TPI stream - type_index=0x526cd, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Database;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Database___int_
    {
    public:
        EA::ResourceMan::Database * first;  // 0x0
        int second;  // 0x4
        pair_EA__ResourceMan__Database___int_(EA::ResourceMan::Database * *, const int *);
        pair_EA__ResourceMan__Database___int_();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Database___int_) == 0x8, "eastl::pair_EA__ResourceMan__Database___int_ size mismatch vs pre-release PDB");
}
