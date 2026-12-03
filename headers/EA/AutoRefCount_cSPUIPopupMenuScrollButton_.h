#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3e9de, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIPopupMenuScrollButton;

namespace EA {
    class AutoRefCount_cSPUIPopupMenuScrollButton_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIPopupMenuScrollButton * mpObject;  // 0x0
        AutoRefCount_cSPUIPopupMenuScrollButton_(cSPUIPopupMenuScrollButton *, EA::AutoRefCount_cSPUIPopupMenuScrollButton_::NoAddRef);
        AutoRefCount_cSPUIPopupMenuScrollButton_(const EA::AutoRefCount_cSPUIPopupMenuScrollButton_ *);
        AutoRefCount_cSPUIPopupMenuScrollButton_(cSPUIPopupMenuScrollButton *);
        AutoRefCount_cSPUIPopupMenuScrollButton_();
        ~AutoRefCount_cSPUIPopupMenuScrollButton_();
        EA::AutoRefCount_cSPUIPopupMenuScrollButton_ * operator=(cSPUIPopupMenuScrollButton *);
        cSPUIPopupMenuScrollButton * operator*();
        cSPUIPopupMenuScrollButton * operator->();
        operator cSPUIPopupMenuScrollButton *();
        void Reset();
        void Attach(cSPUIPopupMenuScrollButton *);
        cSPUIPopupMenuScrollButton * Detach();
        void * * AsPPVoidParam();
        cSPUIPopupMenuScrollButton * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIPopupMenuScrollButton_) == 0x4, "EA::AutoRefCount_cSPUIPopupMenuScrollButton_ size mismatch vs pre-release PDB");
}
