#pragma once
// Generated from App1.pdb TPI stream - type_index=0x46168, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShadowMapping;
}

namespace EA {
    class AutoRefCount_SP__cShadowMapping_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cShadowMapping * mpObject;  // 0x0
        AutoRefCount_SP__cShadowMapping_(SP::cShadowMapping *, EA::AutoRefCount_SP__cShadowMapping_::NoAddRef);
        AutoRefCount_SP__cShadowMapping_(const EA::AutoRefCount_SP__cShadowMapping_ *);
        AutoRefCount_SP__cShadowMapping_(SP::cShadowMapping *);
        AutoRefCount_SP__cShadowMapping_();
        ~AutoRefCount_SP__cShadowMapping_();
        EA::AutoRefCount_SP__cShadowMapping_ * operator=(SP::cShadowMapping *);
        SP::cShadowMapping * operator*();
        SP::cShadowMapping * operator->();
        operator SP::cShadowMapping *();
        void Reset();
        void Attach(SP::cShadowMapping *);
        SP::cShadowMapping * Detach();
        void * * AsPPVoidParam();
        SP::cShadowMapping * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cShadowMapping_) == 0x4, "EA::AutoRefCount_SP__cShadowMapping_ size mismatch vs pre-release PDB");
}
