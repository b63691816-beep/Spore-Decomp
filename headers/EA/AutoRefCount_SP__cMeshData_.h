#pragma once
// Generated from App1.pdb TPI stream - type_index=0x12858, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMeshData;
}

namespace EA {
    class AutoRefCount_SP__cMeshData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cMeshData * mpObject;  // 0x0
        AutoRefCount_SP__cMeshData_(SP::cMeshData *, EA::AutoRefCount_SP__cMeshData_::NoAddRef);
        AutoRefCount_SP__cMeshData_(const EA::AutoRefCount_SP__cMeshData_ *);
        AutoRefCount_SP__cMeshData_(SP::cMeshData *);
        AutoRefCount_SP__cMeshData_();
        ~AutoRefCount_SP__cMeshData_();
        EA::AutoRefCount_SP__cMeshData_ * operator=(SP::cMeshData *);
        SP::cMeshData * operator*();
        SP::cMeshData * operator->();
        operator SP::cMeshData *();
        void Reset();
        void Attach(SP::cMeshData *);
        SP::cMeshData * Detach();
        void * * AsPPVoidParam();
        SP::cMeshData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cMeshData_) == 0x4, "EA::AutoRefCount_SP__cMeshData_ size mismatch vs pre-release PDB");
}
