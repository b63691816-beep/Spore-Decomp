#pragma once
// Generated from App1.pdb TPI stream - type_index=0x172e7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIPropertyEditor;
}

namespace EA {
    class AutoRefCount_SP__cSPUIPropertyEditor_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIPropertyEditor * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIPropertyEditor_(SP::cSPUIPropertyEditor *, EA::AutoRefCount_SP__cSPUIPropertyEditor_::NoAddRef);
        AutoRefCount_SP__cSPUIPropertyEditor_(const EA::AutoRefCount_SP__cSPUIPropertyEditor_ *);
        AutoRefCount_SP__cSPUIPropertyEditor_(SP::cSPUIPropertyEditor *);
        AutoRefCount_SP__cSPUIPropertyEditor_();
        ~AutoRefCount_SP__cSPUIPropertyEditor_();
        EA::AutoRefCount_SP__cSPUIPropertyEditor_ * operator=(SP::cSPUIPropertyEditor *);
        SP::cSPUIPropertyEditor * operator*();
        SP::cSPUIPropertyEditor * operator->();
        operator SP::cSPUIPropertyEditor *();
        void Reset();
        void Attach(SP::cSPUIPropertyEditor *);
        SP::cSPUIPropertyEditor * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIPropertyEditor * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIPropertyEditor_) == 0x4, "EA::AutoRefCount_SP__cSPUIPropertyEditor_ size mismatch vs pre-release PDB");
}
