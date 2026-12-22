#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4c5da, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSplitControllerDescription;
}

namespace EA {
    class AutoRefCount_SP__cSplitControllerDescription_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSplitControllerDescription * mpObject;  // 0x0
        AutoRefCount_SP__cSplitControllerDescription_(SP::cSplitControllerDescription *, EA::AutoRefCount_SP__cSplitControllerDescription_::NoAddRef);
        AutoRefCount_SP__cSplitControllerDescription_(const EA::AutoRefCount_SP__cSplitControllerDescription_ *);
        AutoRefCount_SP__cSplitControllerDescription_(SP::cSplitControllerDescription *);
        AutoRefCount_SP__cSplitControllerDescription_();
        ~AutoRefCount_SP__cSplitControllerDescription_();
        EA::AutoRefCount_SP__cSplitControllerDescription_ * operator=(SP::cSplitControllerDescription *);
        SP::cSplitControllerDescription * operator*();
        SP::cSplitControllerDescription * operator->();
        operator SP::cSplitControllerDescription *();
        void Reset();
        void Attach(SP::cSplitControllerDescription *);
        SP::cSplitControllerDescription * Detach();
        void * * AsPPVoidParam();
        SP::cSplitControllerDescription * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSplitControllerDescription_) == 0x4, "EA::AutoRefCount_SP__cSplitControllerDescription_ size mismatch vs pre-release PDB");
}
