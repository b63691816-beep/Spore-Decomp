#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1c3d5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIRolloverSpaceCity;
}

namespace EA {
    class AutoRefCount_SP__cSPUIRolloverSpaceCity_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIRolloverSpaceCity * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIRolloverSpaceCity_(SP::cSPUIRolloverSpaceCity *, EA::AutoRefCount_SP__cSPUIRolloverSpaceCity_::NoAddRef);
        AutoRefCount_SP__cSPUIRolloverSpaceCity_(const EA::AutoRefCount_SP__cSPUIRolloverSpaceCity_ *);
        AutoRefCount_SP__cSPUIRolloverSpaceCity_(SP::cSPUIRolloverSpaceCity *);
        AutoRefCount_SP__cSPUIRolloverSpaceCity_();
        ~AutoRefCount_SP__cSPUIRolloverSpaceCity_();
        EA::AutoRefCount_SP__cSPUIRolloverSpaceCity_ * operator=(SP::cSPUIRolloverSpaceCity *);
        SP::cSPUIRolloverSpaceCity * operator*();
        SP::cSPUIRolloverSpaceCity * operator->();
        operator SP::cSPUIRolloverSpaceCity *();
        void Reset();
        void Attach(SP::cSPUIRolloverSpaceCity *);
        SP::cSPUIRolloverSpaceCity * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIRolloverSpaceCity * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIRolloverSpaceCity_) == 0x4, "EA::AutoRefCount_SP__cSPUIRolloverSpaceCity_ size mismatch vs pre-release PDB");
}
