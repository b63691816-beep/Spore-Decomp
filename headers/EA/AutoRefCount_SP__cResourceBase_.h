#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4a216, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cResourceBase;
}

namespace EA {
    class AutoRefCount_SP__cResourceBase_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cResourceBase * mpObject;  // 0x0
        AutoRefCount_SP__cResourceBase_(SP::cResourceBase *, EA::AutoRefCount_SP__cResourceBase_::NoAddRef);
        AutoRefCount_SP__cResourceBase_(const EA::AutoRefCount_SP__cResourceBase_ *);
        AutoRefCount_SP__cResourceBase_(SP::cResourceBase *);
        AutoRefCount_SP__cResourceBase_();
        ~AutoRefCount_SP__cResourceBase_();
        EA::AutoRefCount_SP__cResourceBase_ * operator=(SP::cResourceBase *);
        SP::cResourceBase * operator*();
        SP::cResourceBase * operator->();
        operator SP::cResourceBase *();
        void Reset();
        void Attach(SP::cResourceBase *);
        SP::cResourceBase * Detach();
        void * * AsPPVoidParam();
        SP::cResourceBase * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cResourceBase_) == 0x4, "EA::AutoRefCount_SP__cResourceBase_ size mismatch vs pre-release PDB");
}
