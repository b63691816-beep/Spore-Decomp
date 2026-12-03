#pragma once
// Generated from App1.pdb TPI stream - type_index=0x185a0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEditorResource;
}

namespace EA {
    class AutoRefCount_SP__cEditorResource_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cEditorResource * mpObject;  // 0x0
        AutoRefCount_SP__cEditorResource_(SP::cEditorResource *, EA::AutoRefCount_SP__cEditorResource_::NoAddRef);
        AutoRefCount_SP__cEditorResource_(const EA::AutoRefCount_SP__cEditorResource_ *);
        AutoRefCount_SP__cEditorResource_(SP::cEditorResource *);
        AutoRefCount_SP__cEditorResource_();
        ~AutoRefCount_SP__cEditorResource_();
        EA::AutoRefCount_SP__cEditorResource_ * operator=(SP::cEditorResource *);
        SP::cEditorResource * operator*();
        SP::cEditorResource * operator->();
        operator SP::cEditorResource *();
        void Reset();
        void Attach(SP::cEditorResource *);
        SP::cEditorResource * Detach();
        void * * AsPPVoidParam();
        SP::cEditorResource * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cEditorResource_) == 0x4, "EA::AutoRefCount_SP__cEditorResource_ size mismatch vs pre-release PDB");
}
