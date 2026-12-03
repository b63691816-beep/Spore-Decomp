#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34c63, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSkinObject;
}

namespace EA {
    class AutoRefCount_SP__cSkinObject_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSkinObject * mpObject;  // 0x0
        AutoRefCount_SP__cSkinObject_(SP::cSkinObject *, EA::AutoRefCount_SP__cSkinObject_::NoAddRef);
        AutoRefCount_SP__cSkinObject_(const EA::AutoRefCount_SP__cSkinObject_ *);
        AutoRefCount_SP__cSkinObject_(SP::cSkinObject *);
        AutoRefCount_SP__cSkinObject_();
        ~AutoRefCount_SP__cSkinObject_();
        EA::AutoRefCount_SP__cSkinObject_ * operator=(SP::cSkinObject *);
        SP::cSkinObject * operator*();
        SP::cSkinObject * operator->();
        operator SP::cSkinObject *();
        void Reset();
        void Attach(SP::cSkinObject *);
        SP::cSkinObject * Detach();
        void * * AsPPVoidParam();
        SP::cSkinObject * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSkinObject_) == 0x4, "EA::AutoRefCount_SP__cSkinObject_ size mismatch vs pre-release PDB");
}
