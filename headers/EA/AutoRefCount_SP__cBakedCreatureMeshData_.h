#pragma once
// Generated from App1.pdb TPI stream - type_index=0x37142, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBakedCreatureMeshData;
}

namespace EA {
    class AutoRefCount_SP__cBakedCreatureMeshData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cBakedCreatureMeshData * mpObject;  // 0x0
        AutoRefCount_SP__cBakedCreatureMeshData_(SP::cBakedCreatureMeshData *, EA::AutoRefCount_SP__cBakedCreatureMeshData_::NoAddRef);
        AutoRefCount_SP__cBakedCreatureMeshData_(const EA::AutoRefCount_SP__cBakedCreatureMeshData_ *);
        AutoRefCount_SP__cBakedCreatureMeshData_(SP::cBakedCreatureMeshData *);
        AutoRefCount_SP__cBakedCreatureMeshData_();
        ~AutoRefCount_SP__cBakedCreatureMeshData_();
        EA::AutoRefCount_SP__cBakedCreatureMeshData_ * operator=(SP::cBakedCreatureMeshData *);
        SP::cBakedCreatureMeshData * operator*();
        SP::cBakedCreatureMeshData * operator->();
        operator SP::cBakedCreatureMeshData *();
        void Reset();
        void Attach(SP::cBakedCreatureMeshData *);
        SP::cBakedCreatureMeshData * Detach();
        void * * AsPPVoidParam();
        SP::cBakedCreatureMeshData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cBakedCreatureMeshData_) == 0x4, "EA::AutoRefCount_SP__cBakedCreatureMeshData_ size mismatch vs pre-release PDB");
}
