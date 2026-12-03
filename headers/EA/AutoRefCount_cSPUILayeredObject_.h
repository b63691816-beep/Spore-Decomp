#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf93c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUILayeredObject;

namespace EA {
    class AutoRefCount_cSPUILayeredObject_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUILayeredObject * mpObject;  // 0x0
        AutoRefCount_cSPUILayeredObject_(cSPUILayeredObject *, EA::AutoRefCount_cSPUILayeredObject_::NoAddRef);
        AutoRefCount_cSPUILayeredObject_(const EA::AutoRefCount_cSPUILayeredObject_ *);
        AutoRefCount_cSPUILayeredObject_(cSPUILayeredObject *);
        AutoRefCount_cSPUILayeredObject_();
        ~AutoRefCount_cSPUILayeredObject_();
        EA::AutoRefCount_cSPUILayeredObject_ * operator=(cSPUILayeredObject *);
        cSPUILayeredObject * operator*();
        cSPUILayeredObject * operator->();
        operator cSPUILayeredObject *();
        void Reset();
        void Attach(cSPUILayeredObject *);
        cSPUILayeredObject * Detach();
        void * * AsPPVoidParam();
        cSPUILayeredObject * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUILayeredObject_) == 0x4, "EA::AutoRefCount_cSPUILayeredObject_ size mismatch vs pre-release PDB");
}
