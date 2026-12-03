#pragma once
// Generated from App1.pdb TPI stream - type_index=0x172cc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIMessageBox;

namespace EA {
    class AutoRefCount_cSPUIMessageBox_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIMessageBox * mpObject;  // 0x0
        AutoRefCount_cSPUIMessageBox_(cSPUIMessageBox *, EA::AutoRefCount_cSPUIMessageBox_::NoAddRef);
        AutoRefCount_cSPUIMessageBox_(const EA::AutoRefCount_cSPUIMessageBox_ *);
        AutoRefCount_cSPUIMessageBox_(cSPUIMessageBox *);
        AutoRefCount_cSPUIMessageBox_();
        ~AutoRefCount_cSPUIMessageBox_();
        EA::AutoRefCount_cSPUIMessageBox_ * operator=(cSPUIMessageBox *);
        cSPUIMessageBox * operator*();
        cSPUIMessageBox * operator->();
        operator cSPUIMessageBox *();
        void Reset();
        void Attach(cSPUIMessageBox *);
        cSPUIMessageBox * Detach();
        void * * AsPPVoidParam();
        cSPUIMessageBox * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIMessageBox_) == 0x4, "EA::AutoRefCount_cSPUIMessageBox_ size mismatch vs pre-release PDB");
}
