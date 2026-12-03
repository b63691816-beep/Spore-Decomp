#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4c2b4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSplitControllerData;
}

namespace EA {
    class AutoRefCount_SP__cSplitControllerData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSplitControllerData * mpObject;  // 0x0
        AutoRefCount_SP__cSplitControllerData_(SP::cSplitControllerData *, EA::AutoRefCount_SP__cSplitControllerData_::NoAddRef);
        AutoRefCount_SP__cSplitControllerData_(const EA::AutoRefCount_SP__cSplitControllerData_ *);
        AutoRefCount_SP__cSplitControllerData_(SP::cSplitControllerData *);
        AutoRefCount_SP__cSplitControllerData_();
        ~AutoRefCount_SP__cSplitControllerData_();
        EA::AutoRefCount_SP__cSplitControllerData_ * operator=(SP::cSplitControllerData *);
        SP::cSplitControllerData * operator*();
        SP::cSplitControllerData * operator->();
        operator SP::cSplitControllerData *();
        void Reset();
        void Attach(SP::cSplitControllerData *);
        SP::cSplitControllerData * Detach();
        void * * AsPPVoidParam();
        SP::cSplitControllerData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSplitControllerData_) == 0x4, "EA::AutoRefCount_SP__cSplitControllerData_ size mismatch vs pre-release PDB");
}
