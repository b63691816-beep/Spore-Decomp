#pragma once
// Generated from App1.pdb TPI stream - type_index=0x343bd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMaterialInternal;
}

namespace EA {
    class AutoRefCount_SP__cMaterialInternal_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cMaterialInternal * mpObject;  // 0x0
        AutoRefCount_SP__cMaterialInternal_(SP::cMaterialInternal *, EA::AutoRefCount_SP__cMaterialInternal_::NoAddRef);
        AutoRefCount_SP__cMaterialInternal_(const EA::AutoRefCount_SP__cMaterialInternal_ *);
        AutoRefCount_SP__cMaterialInternal_(SP::cMaterialInternal *);
        AutoRefCount_SP__cMaterialInternal_();
        ~AutoRefCount_SP__cMaterialInternal_();
        EA::AutoRefCount_SP__cMaterialInternal_ * operator=(SP::cMaterialInternal *);
        SP::cMaterialInternal * operator*();
        SP::cMaterialInternal * operator->();
        operator SP::cMaterialInternal *();
        void Reset();
        void Attach(SP::cMaterialInternal *);
        SP::cMaterialInternal * Detach();
        void * * AsPPVoidParam();
        SP::cMaterialInternal * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cMaterialInternal_) == 0x4, "EA::AutoRefCount_SP__cMaterialInternal_ size mismatch vs pre-release PDB");
}
