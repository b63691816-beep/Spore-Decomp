#pragma once
// Generated from App1.pdb TPI stream - type_index=0x171f4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cUIHints;

namespace EA {
    class AutoRefCount_cUIHints_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cUIHints * mpObject;  // 0x0
        AutoRefCount_cUIHints_(cUIHints *, EA::AutoRefCount_cUIHints_::NoAddRef);
        AutoRefCount_cUIHints_(const EA::AutoRefCount_cUIHints_ *);
        AutoRefCount_cUIHints_(cUIHints *);
        AutoRefCount_cUIHints_();
        ~AutoRefCount_cUIHints_();
        EA::AutoRefCount_cUIHints_ * operator=(cUIHints *);
        cUIHints * operator*();
        cUIHints * operator->();
        operator cUIHints *();
        void Reset();
        void Attach(cUIHints *);
        cUIHints * Detach();
        void * * AsPPVoidParam();
        cUIHints * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cUIHints_) == 0x4, "EA::AutoRefCount_cUIHints_ size mismatch vs pre-release PDB");
}
