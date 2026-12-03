#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc5d9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDefaultAoEArea;
}

namespace EA {
    class AutoRefCount_SP__cDefaultAoEArea_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cDefaultAoEArea * mpObject;  // 0x0
        AutoRefCount_SP__cDefaultAoEArea_(SP::cDefaultAoEArea *, EA::AutoRefCount_SP__cDefaultAoEArea_::NoAddRef);
        AutoRefCount_SP__cDefaultAoEArea_(const EA::AutoRefCount_SP__cDefaultAoEArea_ *);
        AutoRefCount_SP__cDefaultAoEArea_(SP::cDefaultAoEArea *);
        AutoRefCount_SP__cDefaultAoEArea_();
        ~AutoRefCount_SP__cDefaultAoEArea_();
        EA::AutoRefCount_SP__cDefaultAoEArea_ * operator=(SP::cDefaultAoEArea *);
        SP::cDefaultAoEArea * operator*();
        SP::cDefaultAoEArea * operator->();
        operator SP::cDefaultAoEArea *();
        void Reset();
        void Attach(SP::cDefaultAoEArea *);
        SP::cDefaultAoEArea * Detach();
        void * * AsPPVoidParam();
        SP::cDefaultAoEArea * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cDefaultAoEArea_) == 0x4, "EA::AutoRefCount_SP__cDefaultAoEArea_ size mismatch vs pre-release PDB");
}
