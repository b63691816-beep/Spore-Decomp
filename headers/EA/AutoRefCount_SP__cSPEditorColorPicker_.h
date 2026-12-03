#pragma once
// Generated from App1.pdb TPI stream - type_index=0x13bd0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorColorPicker;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorColorPicker_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorColorPicker * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorColorPicker_(SP::cSPEditorColorPicker *, EA::AutoRefCount_SP__cSPEditorColorPicker_::NoAddRef);
        AutoRefCount_SP__cSPEditorColorPicker_(const EA::AutoRefCount_SP__cSPEditorColorPicker_ *);
        AutoRefCount_SP__cSPEditorColorPicker_(SP::cSPEditorColorPicker *);
        AutoRefCount_SP__cSPEditorColorPicker_();
        ~AutoRefCount_SP__cSPEditorColorPicker_();
        EA::AutoRefCount_SP__cSPEditorColorPicker_ * operator=(SP::cSPEditorColorPicker *);
        SP::cSPEditorColorPicker * operator*();
        SP::cSPEditorColorPicker * operator->();
        operator SP::cSPEditorColorPicker *();
        void Reset();
        void Attach(SP::cSPEditorColorPicker *);
        SP::cSPEditorColorPicker * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorColorPicker * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorColorPicker_) == 0x4, "EA::AutoRefCount_SP__cSPEditorColorPicker_ size mismatch vs pre-release PDB");
}
