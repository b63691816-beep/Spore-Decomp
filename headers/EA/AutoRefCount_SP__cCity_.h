#pragma once
// Generated from App1.pdb TPI stream - type_index=0x7f72, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCity;
}

namespace EA {
    class AutoRefCount_SP__cCity_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCity * mpObject;  // 0x0
        AutoRefCount_SP__cCity_(SP::cCity *, EA::AutoRefCount_SP__cCity_::NoAddRef);
        AutoRefCount_SP__cCity_(const EA::AutoRefCount_SP__cCity_ *);
        AutoRefCount_SP__cCity_(SP::cCity *);
        AutoRefCount_SP__cCity_();
        ~AutoRefCount_SP__cCity_();
        EA::AutoRefCount_SP__cCity_ * operator=(SP::cCity *);
        SP::cCity * operator*();
        SP::cCity * operator->();
        operator SP::cCity *();
        void Reset();
        void Attach(SP::cCity *);
        SP::cCity * Detach();
        void * * AsPPVoidParam();
        SP::cCity * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCity_) == 0x4, "EA::AutoRefCount_SP__cCity_ size mismatch vs pre-release PDB");
}
