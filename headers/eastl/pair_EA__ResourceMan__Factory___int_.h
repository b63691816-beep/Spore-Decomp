#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5260f, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Factory;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Factory___int_
    {
    public:
        EA::ResourceMan::Factory * first;  // 0x0
        int second;  // 0x4
        pair_EA__ResourceMan__Factory___int_(EA::ResourceMan::Factory * *, const int *);
        pair_EA__ResourceMan__Factory___int_();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Factory___int_) == 0x8, "eastl::pair_EA__ResourceMan__Factory___int_ size mismatch vs pre-release PDB");
}
