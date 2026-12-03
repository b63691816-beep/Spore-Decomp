#pragma once
// Generated from App1.pdb TPI stream - type_index=0x27ec3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorPaintLikeThis;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorPaintLikeThis_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorPaintLikeThis * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorPaintLikeThis_(SP::cSPEditorPaintLikeThis *, EA::AutoRefCount_SP__cSPEditorPaintLikeThis_::NoAddRef);
        AutoRefCount_SP__cSPEditorPaintLikeThis_(const EA::AutoRefCount_SP__cSPEditorPaintLikeThis_ *);
        AutoRefCount_SP__cSPEditorPaintLikeThis_(SP::cSPEditorPaintLikeThis *);
        AutoRefCount_SP__cSPEditorPaintLikeThis_();
        ~AutoRefCount_SP__cSPEditorPaintLikeThis_();
        EA::AutoRefCount_SP__cSPEditorPaintLikeThis_ * operator=(SP::cSPEditorPaintLikeThis *);
        SP::cSPEditorPaintLikeThis * operator*();
        SP::cSPEditorPaintLikeThis * operator->();
        operator SP::cSPEditorPaintLikeThis *();
        void Reset();
        void Attach(SP::cSPEditorPaintLikeThis *);
        SP::cSPEditorPaintLikeThis * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorPaintLikeThis * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorPaintLikeThis_) == 0x4, "EA::AutoRefCount_SP__cSPEditorPaintLikeThis_ size mismatch vs pre-release PDB");
}
