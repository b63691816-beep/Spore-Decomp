#pragma once
// Generated from App1.pdb TPI stream - type_index=0x17257, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUICursorManager;

namespace EA {
    class AutoRefCount_cSPUICursorManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUICursorManager * mpObject;  // 0x0
        AutoRefCount_cSPUICursorManager_(cSPUICursorManager *, EA::AutoRefCount_cSPUICursorManager_::NoAddRef);
        AutoRefCount_cSPUICursorManager_(const EA::AutoRefCount_cSPUICursorManager_ *);
        AutoRefCount_cSPUICursorManager_(cSPUICursorManager *);
        AutoRefCount_cSPUICursorManager_();
        ~AutoRefCount_cSPUICursorManager_();
        EA::AutoRefCount_cSPUICursorManager_ * operator=(cSPUICursorManager *);
        cSPUICursorManager * operator*();
        cSPUICursorManager * operator->();
        operator cSPUICursorManager *();
        void Reset();
        void Attach(cSPUICursorManager *);
        cSPUICursorManager * Detach();
        void * * AsPPVoidParam();
        cSPUICursorManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUICursorManager_) == 0x4, "EA::AutoRefCount_cSPUICursorManager_ size mismatch vs pre-release PDB");
}
