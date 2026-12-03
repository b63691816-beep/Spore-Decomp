#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1efa8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorPaintTheme;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorPaintTheme_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorPaintTheme * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorPaintTheme_(SP::cSPEditorPaintTheme *, EA::AutoRefCount_SP__cSPEditorPaintTheme_::NoAddRef);
        AutoRefCount_SP__cSPEditorPaintTheme_(const EA::AutoRefCount_SP__cSPEditorPaintTheme_ *);
        AutoRefCount_SP__cSPEditorPaintTheme_(SP::cSPEditorPaintTheme *);
        AutoRefCount_SP__cSPEditorPaintTheme_();
        ~AutoRefCount_SP__cSPEditorPaintTheme_();
        EA::AutoRefCount_SP__cSPEditorPaintTheme_ * operator=(SP::cSPEditorPaintTheme *);
        SP::cSPEditorPaintTheme * operator*();
        SP::cSPEditorPaintTheme * operator->();
        operator SP::cSPEditorPaintTheme *();
        void Reset();
        void Attach(SP::cSPEditorPaintTheme *);
        SP::cSPEditorPaintTheme * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorPaintTheme * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorPaintTheme_) == 0x4, "EA::AutoRefCount_SP__cSPEditorPaintTheme_ size mismatch vs pre-release PDB");
}
