#pragma once
// Generated from App1.pdb TPI stream - type_index=0x48532, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameMeshesResource;
}

namespace EA {
    class AutoRefCount_SP__cGameMeshesResource_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGameMeshesResource * mpObject;  // 0x0
        AutoRefCount_SP__cGameMeshesResource_(SP::cGameMeshesResource *, EA::AutoRefCount_SP__cGameMeshesResource_::NoAddRef);
        AutoRefCount_SP__cGameMeshesResource_(const EA::AutoRefCount_SP__cGameMeshesResource_ *);
        AutoRefCount_SP__cGameMeshesResource_(SP::cGameMeshesResource *);
        AutoRefCount_SP__cGameMeshesResource_();
        ~AutoRefCount_SP__cGameMeshesResource_();
        EA::AutoRefCount_SP__cGameMeshesResource_ * operator=(SP::cGameMeshesResource *);
        SP::cGameMeshesResource * operator*();
        SP::cGameMeshesResource * operator->();
        operator SP::cGameMeshesResource *();
        void Reset();
        void Attach(SP::cGameMeshesResource *);
        SP::cGameMeshesResource * Detach();
        void * * AsPPVoidParam();
        SP::cGameMeshesResource * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGameMeshesResource_) == 0x4, "EA::AutoRefCount_SP__cGameMeshesResource_ size mismatch vs pre-release PDB");
}
