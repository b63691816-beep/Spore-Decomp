#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34cce, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cMesh;
}

namespace EA {
    class AutoRefCount_nSPSkinner__cMesh_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        nSPSkinner::cMesh * mpObject;  // 0x0
        AutoRefCount_nSPSkinner__cMesh_(nSPSkinner::cMesh *, EA::AutoRefCount_nSPSkinner__cMesh_::NoAddRef);
        AutoRefCount_nSPSkinner__cMesh_(const EA::AutoRefCount_nSPSkinner__cMesh_ *);
        AutoRefCount_nSPSkinner__cMesh_(nSPSkinner::cMesh *);
        AutoRefCount_nSPSkinner__cMesh_();
        ~AutoRefCount_nSPSkinner__cMesh_();
        EA::AutoRefCount_nSPSkinner__cMesh_ * operator=(nSPSkinner::cMesh *);
        nSPSkinner::cMesh * operator*();
        nSPSkinner::cMesh * operator->();
        operator nSPSkinner::cMesh *();
        void Reset();
        void Attach(nSPSkinner::cMesh *);
        nSPSkinner::cMesh * Detach();
        void * * AsPPVoidParam();
        nSPSkinner::cMesh * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPSkinner__cMesh_) == 0x4, "EA::AutoRefCount_nSPSkinner__cMesh_ size mismatch vs pre-release PDB");
}
