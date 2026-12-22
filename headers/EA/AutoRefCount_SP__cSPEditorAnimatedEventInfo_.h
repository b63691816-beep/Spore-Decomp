#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1f057, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorAnimatedEventInfo;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorAnimatedEventInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorAnimatedEventInfo * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorAnimatedEventInfo_(SP::cSPEditorAnimatedEventInfo *, EA::AutoRefCount_SP__cSPEditorAnimatedEventInfo_::NoAddRef);
        AutoRefCount_SP__cSPEditorAnimatedEventInfo_(const EA::AutoRefCount_SP__cSPEditorAnimatedEventInfo_ *);
        AutoRefCount_SP__cSPEditorAnimatedEventInfo_(SP::cSPEditorAnimatedEventInfo *);
        AutoRefCount_SP__cSPEditorAnimatedEventInfo_();
        ~AutoRefCount_SP__cSPEditorAnimatedEventInfo_();
        EA::AutoRefCount_SP__cSPEditorAnimatedEventInfo_ * operator=(SP::cSPEditorAnimatedEventInfo *);
        SP::cSPEditorAnimatedEventInfo * operator*();
        SP::cSPEditorAnimatedEventInfo * operator->();
        operator SP::cSPEditorAnimatedEventInfo *();
        void Reset();
        void Attach(SP::cSPEditorAnimatedEventInfo *);
        SP::cSPEditorAnimatedEventInfo * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorAnimatedEventInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorAnimatedEventInfo_) == 0x4, "EA::AutoRefCount_SP__cSPEditorAnimatedEventInfo_ size mismatch vs pre-release PDB");
}
