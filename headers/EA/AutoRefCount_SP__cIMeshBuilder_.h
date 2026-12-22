#pragma once
// Generated from App1.pdb TPI stream - type_index=0x148ef, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIMeshBuilder;
}

namespace EA {
    class AutoRefCount_SP__cIMeshBuilder_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIMeshBuilder * mpObject;  // 0x0
        AutoRefCount_SP__cIMeshBuilder_(SP::cIMeshBuilder *, EA::AutoRefCount_SP__cIMeshBuilder_::NoAddRef);
        AutoRefCount_SP__cIMeshBuilder_(const EA::AutoRefCount_SP__cIMeshBuilder_ *);
        AutoRefCount_SP__cIMeshBuilder_(SP::cIMeshBuilder *);
        AutoRefCount_SP__cIMeshBuilder_();
        ~AutoRefCount_SP__cIMeshBuilder_();
        EA::AutoRefCount_SP__cIMeshBuilder_ * operator=(SP::cIMeshBuilder *);
        SP::cIMeshBuilder * operator*();
        SP::cIMeshBuilder * operator->();
        operator SP::cIMeshBuilder *();
        void Reset();
        void Attach(SP::cIMeshBuilder *);
        SP::cIMeshBuilder * Detach();
        void * * AsPPVoidParam();
        SP::cIMeshBuilder * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIMeshBuilder_) == 0x4, "EA::AutoRefCount_SP__cIMeshBuilder_ size mismatch vs pre-release PDB");
}
