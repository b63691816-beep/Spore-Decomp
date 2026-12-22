#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2cc9d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIPieMenu;

namespace EA {
    class AutoRefCount_cSPUIPieMenu_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIPieMenu * mpObject;  // 0x0
        AutoRefCount_cSPUIPieMenu_(cSPUIPieMenu *, EA::AutoRefCount_cSPUIPieMenu_::NoAddRef);
        AutoRefCount_cSPUIPieMenu_(const EA::AutoRefCount_cSPUIPieMenu_ *);
        AutoRefCount_cSPUIPieMenu_(cSPUIPieMenu *);
        AutoRefCount_cSPUIPieMenu_();
        ~AutoRefCount_cSPUIPieMenu_();
        EA::AutoRefCount_cSPUIPieMenu_ * operator=(cSPUIPieMenu *);
        cSPUIPieMenu * operator*();
        cSPUIPieMenu * operator->();
        operator cSPUIPieMenu *();
        void Reset();
        void Attach(cSPUIPieMenu *);
        cSPUIPieMenu * Detach();
        void * * AsPPVoidParam();
        cSPUIPieMenu * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIPieMenu_) == 0x4, "EA::AutoRefCount_cSPUIPieMenu_ size mismatch vs pre-release PDB");
}
