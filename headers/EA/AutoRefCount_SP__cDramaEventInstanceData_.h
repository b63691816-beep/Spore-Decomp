#pragma once
// Generated from App1.pdb TPI stream - type_index=0x14770, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDramaEventInstanceData;
}

namespace EA {
    class AutoRefCount_SP__cDramaEventInstanceData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cDramaEventInstanceData * mpObject;  // 0x0
        AutoRefCount_SP__cDramaEventInstanceData_(SP::cDramaEventInstanceData *, EA::AutoRefCount_SP__cDramaEventInstanceData_::NoAddRef);
        AutoRefCount_SP__cDramaEventInstanceData_(const EA::AutoRefCount_SP__cDramaEventInstanceData_ *);
        AutoRefCount_SP__cDramaEventInstanceData_(SP::cDramaEventInstanceData *);
        AutoRefCount_SP__cDramaEventInstanceData_();
        ~AutoRefCount_SP__cDramaEventInstanceData_();
        EA::AutoRefCount_SP__cDramaEventInstanceData_ * operator=(SP::cDramaEventInstanceData *);
        SP::cDramaEventInstanceData * operator*();
        SP::cDramaEventInstanceData * operator->();
        operator SP::cDramaEventInstanceData *();
        void Reset();
        void Attach(SP::cDramaEventInstanceData *);
        SP::cDramaEventInstanceData * Detach();
        void * * AsPPVoidParam();
        SP::cDramaEventInstanceData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cDramaEventInstanceData_) == 0x4, "EA::AutoRefCount_SP__cDramaEventInstanceData_ size mismatch vs pre-release PDB");
}
