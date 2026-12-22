#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4de27, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUICursor;

namespace EA {
    class AutoRefCount_cSPUICursor_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUICursor * mpObject;  // 0x0
        AutoRefCount_cSPUICursor_(cSPUICursor *, EA::AutoRefCount_cSPUICursor_::NoAddRef);
        AutoRefCount_cSPUICursor_(const EA::AutoRefCount_cSPUICursor_ *);
        AutoRefCount_cSPUICursor_(cSPUICursor *);
        AutoRefCount_cSPUICursor_();
        ~AutoRefCount_cSPUICursor_();
        EA::AutoRefCount_cSPUICursor_ * operator=(cSPUICursor *);
        cSPUICursor * operator*();
        cSPUICursor * operator->();
        operator cSPUICursor *();
        void Reset();
        void Attach(cSPUICursor *);
        cSPUICursor * Detach();
        void * * AsPPVoidParam();
        cSPUICursor * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUICursor_) == 0x4, "EA::AutoRefCount_cSPUICursor_ size mismatch vs pre-release PDB");
}
