#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1a7e9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUICursorStrategy;

namespace EA {
    class AutoRefCount_cSPUICursorStrategy_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUICursorStrategy * mpObject;  // 0x0
        AutoRefCount_cSPUICursorStrategy_(cSPUICursorStrategy *, EA::AutoRefCount_cSPUICursorStrategy_::NoAddRef);
        AutoRefCount_cSPUICursorStrategy_(const EA::AutoRefCount_cSPUICursorStrategy_ *);
        AutoRefCount_cSPUICursorStrategy_(cSPUICursorStrategy *);
        AutoRefCount_cSPUICursorStrategy_();
        ~AutoRefCount_cSPUICursorStrategy_();
        EA::AutoRefCount_cSPUICursorStrategy_ * operator=(cSPUICursorStrategy *);
        cSPUICursorStrategy * operator*();
        cSPUICursorStrategy * operator->();
        operator cSPUICursorStrategy *();
        void Reset();
        void Attach(cSPUICursorStrategy *);
        cSPUICursorStrategy * Detach();
        void * * AsPPVoidParam();
        cSPUICursorStrategy * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUICursorStrategy_) == 0x4, "EA::AutoRefCount_cSPUICursorStrategy_ size mismatch vs pre-release PDB");
}
