#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2068a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMWObject;
}

namespace EA {
    class AutoRefCount_SP__cMWObject_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cMWObject * mpObject;  // 0x0
        AutoRefCount_SP__cMWObject_(SP::cMWObject *, EA::AutoRefCount_SP__cMWObject_::NoAddRef);
        AutoRefCount_SP__cMWObject_(const EA::AutoRefCount_SP__cMWObject_ *);
        AutoRefCount_SP__cMWObject_(SP::cMWObject *);
        AutoRefCount_SP__cMWObject_();
        ~AutoRefCount_SP__cMWObject_();
        EA::AutoRefCount_SP__cMWObject_ * operator=(SP::cMWObject *);
        SP::cMWObject * operator*();
        SP::cMWObject * operator->();
        operator SP::cMWObject *();
        void Reset();
        void Attach(SP::cMWObject *);
        SP::cMWObject * Detach();
        void * * AsPPVoidParam();
        SP::cMWObject * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cMWObject_) == 0x4, "EA::AutoRefCount_SP__cMWObject_ size mismatch vs pre-release PDB");
}
