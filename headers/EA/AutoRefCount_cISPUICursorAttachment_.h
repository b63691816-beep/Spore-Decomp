#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1395c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cISPUICursorAttachment;

namespace EA {
    class AutoRefCount_cISPUICursorAttachment_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cISPUICursorAttachment * mpObject;  // 0x0
        AutoRefCount_cISPUICursorAttachment_(cISPUICursorAttachment *, EA::AutoRefCount_cISPUICursorAttachment_::NoAddRef);
        AutoRefCount_cISPUICursorAttachment_(const EA::AutoRefCount_cISPUICursorAttachment_ *);
        AutoRefCount_cISPUICursorAttachment_(cISPUICursorAttachment *);
        AutoRefCount_cISPUICursorAttachment_();
        ~AutoRefCount_cISPUICursorAttachment_();
        EA::AutoRefCount_cISPUICursorAttachment_ * operator=(cISPUICursorAttachment *);
        cISPUICursorAttachment * operator*();
        cISPUICursorAttachment * operator->();
        operator cISPUICursorAttachment *();
        void Reset();
        void Attach(cISPUICursorAttachment *);
        cISPUICursorAttachment * Detach();
        void * * AsPPVoidParam();
        cISPUICursorAttachment * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cISPUICursorAttachment_) == 0x4, "EA::AutoRefCount_cISPUICursorAttachment_ size mismatch vs pre-release PDB");
}
