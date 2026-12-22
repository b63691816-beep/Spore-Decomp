#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1353d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUITCCCursorStrategy;

namespace EA {
    class AutoRefCount_cSPUITCCCursorStrategy_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUITCCCursorStrategy * mpObject;  // 0x0
        AutoRefCount_cSPUITCCCursorStrategy_(cSPUITCCCursorStrategy *, EA::AutoRefCount_cSPUITCCCursorStrategy_::NoAddRef);
        AutoRefCount_cSPUITCCCursorStrategy_(const EA::AutoRefCount_cSPUITCCCursorStrategy_ *);
        AutoRefCount_cSPUITCCCursorStrategy_(cSPUITCCCursorStrategy *);
        AutoRefCount_cSPUITCCCursorStrategy_();
        ~AutoRefCount_cSPUITCCCursorStrategy_();
        EA::AutoRefCount_cSPUITCCCursorStrategy_ * operator=(cSPUITCCCursorStrategy *);
        cSPUITCCCursorStrategy * operator*();
        cSPUITCCCursorStrategy * operator->();
        operator cSPUITCCCursorStrategy *();
        void Reset();
        void Attach(cSPUITCCCursorStrategy *);
        cSPUITCCCursorStrategy * Detach();
        void * * AsPPVoidParam();
        cSPUITCCCursorStrategy * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUITCCCursorStrategy_) == 0x4, "EA::AutoRefCount_cSPUITCCCursorStrategy_ size mismatch vs pre-release PDB");
}
