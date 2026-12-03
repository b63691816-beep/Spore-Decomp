#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1c3bb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUICursorAttachmentLayout;

namespace EA {
    class AutoRefCount_cSPUICursorAttachmentLayout_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUICursorAttachmentLayout * mpObject;  // 0x0
        AutoRefCount_cSPUICursorAttachmentLayout_(cSPUICursorAttachmentLayout *, EA::AutoRefCount_cSPUICursorAttachmentLayout_::NoAddRef);
        AutoRefCount_cSPUICursorAttachmentLayout_(const EA::AutoRefCount_cSPUICursorAttachmentLayout_ *);
        AutoRefCount_cSPUICursorAttachmentLayout_(cSPUICursorAttachmentLayout *);
        AutoRefCount_cSPUICursorAttachmentLayout_();
        ~AutoRefCount_cSPUICursorAttachmentLayout_();
        EA::AutoRefCount_cSPUICursorAttachmentLayout_ * operator=(cSPUICursorAttachmentLayout *);
        cSPUICursorAttachmentLayout * operator*();
        cSPUICursorAttachmentLayout * operator->();
        operator cSPUICursorAttachmentLayout *();
        void Reset();
        void Attach(cSPUICursorAttachmentLayout *);
        cSPUICursorAttachmentLayout * Detach();
        void * * AsPPVoidParam();
        cSPUICursorAttachmentLayout * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUICursorAttachmentLayout_) == 0x4, "EA::AutoRefCount_cSPUICursorAttachmentLayout_ size mismatch vs pre-release PDB");
}
