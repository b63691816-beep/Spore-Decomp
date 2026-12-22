#pragma once
// Generated from App1.pdb TPI stream - type_index=0x18dbf, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMaterialInfo;
}

namespace EA {
    class AutoRefCount_SP__cMaterialInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cMaterialInfo * mpObject;  // 0x0
        AutoRefCount_SP__cMaterialInfo_(SP::cMaterialInfo *, EA::AutoRefCount_SP__cMaterialInfo_::NoAddRef);
        AutoRefCount_SP__cMaterialInfo_(const EA::AutoRefCount_SP__cMaterialInfo_ *);
        AutoRefCount_SP__cMaterialInfo_(SP::cMaterialInfo *);
        AutoRefCount_SP__cMaterialInfo_();
        ~AutoRefCount_SP__cMaterialInfo_();
        EA::AutoRefCount_SP__cMaterialInfo_ * operator=(SP::cMaterialInfo *);
        SP::cMaterialInfo * operator*();
        SP::cMaterialInfo * operator->();
        operator SP::cMaterialInfo *();
        void Reset();
        void Attach(SP::cMaterialInfo *);
        SP::cMaterialInfo * Detach();
        void * * AsPPVoidParam();
        SP::cMaterialInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cMaterialInfo_) == 0x4, "EA::AutoRefCount_SP__cMaterialInfo_ size mismatch vs pre-release PDB");
}
