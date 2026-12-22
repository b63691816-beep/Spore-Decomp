#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc535, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPToolStrategy;
}

namespace EA {
    class AutoRefCount_SP__cSPToolStrategy_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPToolStrategy * mpObject;  // 0x0
        AutoRefCount_SP__cSPToolStrategy_(SP::cSPToolStrategy *, EA::AutoRefCount_SP__cSPToolStrategy_::NoAddRef);
        AutoRefCount_SP__cSPToolStrategy_(const EA::AutoRefCount_SP__cSPToolStrategy_ *);
        AutoRefCount_SP__cSPToolStrategy_(SP::cSPToolStrategy *);
        AutoRefCount_SP__cSPToolStrategy_();
        ~AutoRefCount_SP__cSPToolStrategy_();
        EA::AutoRefCount_SP__cSPToolStrategy_ * operator=(SP::cSPToolStrategy *);
        SP::cSPToolStrategy * operator*();
        SP::cSPToolStrategy * operator->();
        operator SP::cSPToolStrategy *();
        void Reset();
        void Attach(SP::cSPToolStrategy *);
        SP::cSPToolStrategy * Detach();
        void * * AsPPVoidParam();
        SP::cSPToolStrategy * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPToolStrategy_) == 0x4, "EA::AutoRefCount_SP__cSPToolStrategy_ size mismatch vs pre-release PDB");
}
