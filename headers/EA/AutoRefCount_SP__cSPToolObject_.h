#pragma once
// Generated from App1.pdb TPI stream - type_index=0x200fc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPToolObject;
}

namespace EA {
    class AutoRefCount_SP__cSPToolObject_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPToolObject * mpObject;  // 0x0
        AutoRefCount_SP__cSPToolObject_(SP::cSPToolObject *, EA::AutoRefCount_SP__cSPToolObject_::NoAddRef);
        AutoRefCount_SP__cSPToolObject_(const EA::AutoRefCount_SP__cSPToolObject_ *);
        AutoRefCount_SP__cSPToolObject_(SP::cSPToolObject *);
        AutoRefCount_SP__cSPToolObject_();
        ~AutoRefCount_SP__cSPToolObject_();
        EA::AutoRefCount_SP__cSPToolObject_ * operator=(SP::cSPToolObject *);
        SP::cSPToolObject * operator*();
        SP::cSPToolObject * operator->();
        operator SP::cSPToolObject *();
        void Reset();
        void Attach(SP::cSPToolObject *);
        SP::cSPToolObject * Detach();
        void * * AsPPVoidParam();
        SP::cSPToolObject * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPToolObject_) == 0x4, "EA::AutoRefCount_SP__cSPToolObject_ size mismatch vs pre-release PDB");
}
