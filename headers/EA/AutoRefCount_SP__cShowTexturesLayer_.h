#pragma once
// Generated from App1.pdb TPI stream - type_index=0x49cf0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShowTexturesLayer;
}

namespace EA {
    class AutoRefCount_SP__cShowTexturesLayer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cShowTexturesLayer * mpObject;  // 0x0
        AutoRefCount_SP__cShowTexturesLayer_(SP::cShowTexturesLayer *, EA::AutoRefCount_SP__cShowTexturesLayer_::NoAddRef);
        AutoRefCount_SP__cShowTexturesLayer_(const EA::AutoRefCount_SP__cShowTexturesLayer_ *);
        AutoRefCount_SP__cShowTexturesLayer_(SP::cShowTexturesLayer *);
        AutoRefCount_SP__cShowTexturesLayer_();
        ~AutoRefCount_SP__cShowTexturesLayer_();
        EA::AutoRefCount_SP__cShowTexturesLayer_ * operator=(SP::cShowTexturesLayer *);
        SP::cShowTexturesLayer * operator*();
        SP::cShowTexturesLayer * operator->();
        operator SP::cShowTexturesLayer *();
        void Reset();
        void Attach(SP::cShowTexturesLayer *);
        SP::cShowTexturesLayer * Detach();
        void * * AsPPVoidParam();
        SP::cShowTexturesLayer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cShowTexturesLayer_) == 0x4, "EA::AutoRefCount_SP__cShowTexturesLayer_ size mismatch vs pre-release PDB");
}
