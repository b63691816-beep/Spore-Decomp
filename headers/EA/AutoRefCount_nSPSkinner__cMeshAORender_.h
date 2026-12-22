#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34d55, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cMeshAORender;
}

namespace EA {
    class AutoRefCount_nSPSkinner__cMeshAORender_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        nSPSkinner::cMeshAORender * mpObject;  // 0x0
        AutoRefCount_nSPSkinner__cMeshAORender_(nSPSkinner::cMeshAORender *, EA::AutoRefCount_nSPSkinner__cMeshAORender_::NoAddRef);
        AutoRefCount_nSPSkinner__cMeshAORender_(const EA::AutoRefCount_nSPSkinner__cMeshAORender_ *);
        AutoRefCount_nSPSkinner__cMeshAORender_(nSPSkinner::cMeshAORender *);
        AutoRefCount_nSPSkinner__cMeshAORender_();
        ~AutoRefCount_nSPSkinner__cMeshAORender_();
        EA::AutoRefCount_nSPSkinner__cMeshAORender_ * operator=(nSPSkinner::cMeshAORender *);
        nSPSkinner::cMeshAORender * operator*();
        nSPSkinner::cMeshAORender * operator->();
        operator nSPSkinner::cMeshAORender *();
        void Reset();
        void Attach(nSPSkinner::cMeshAORender *);
        nSPSkinner::cMeshAORender * Detach();
        void * * AsPPVoidParam();
        nSPSkinner::cMeshAORender * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPSkinner__cMeshAORender_) == 0x4, "EA::AutoRefCount_nSPSkinner__cMeshAORender_ size mismatch vs pre-release PDB");
}
