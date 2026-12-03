#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3e766, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cServerResponse;
    }
}

namespace EA {
    class AutoRefCount_SP__Pollen__cServerResponse_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Pollen::cServerResponse * mpObject;  // 0x0
        AutoRefCount_SP__Pollen__cServerResponse_(SP::Pollen::cServerResponse *, EA::AutoRefCount_SP__Pollen__cServerResponse_::NoAddRef);
        AutoRefCount_SP__Pollen__cServerResponse_(const EA::AutoRefCount_SP__Pollen__cServerResponse_ *);
        AutoRefCount_SP__Pollen__cServerResponse_(SP::Pollen::cServerResponse *);
        AutoRefCount_SP__Pollen__cServerResponse_();
        ~AutoRefCount_SP__Pollen__cServerResponse_();
        EA::AutoRefCount_SP__Pollen__cServerResponse_ * operator=(SP::Pollen::cServerResponse *);
        SP::Pollen::cServerResponse * operator*();
        SP::Pollen::cServerResponse * operator->();
        operator SP::Pollen::cServerResponse *();
        void Reset();
        void Attach(SP::Pollen::cServerResponse *);
        SP::Pollen::cServerResponse * Detach();
        void * * AsPPVoidParam();
        SP::Pollen::cServerResponse * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Pollen__cServerResponse_) == 0x4, "EA::AutoRefCount_SP__Pollen__cServerResponse_ size mismatch vs pre-release PDB");
}
