#pragma once
// Generated from App1.pdb TPI stream - type_index=0x40422, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIFeedFilter;
}

namespace EA {
    class AutoRefCount_SP__cSPUIFeedFilter_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIFeedFilter * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIFeedFilter_(SP::cSPUIFeedFilter *, EA::AutoRefCount_SP__cSPUIFeedFilter_::NoAddRef);
        AutoRefCount_SP__cSPUIFeedFilter_(const EA::AutoRefCount_SP__cSPUIFeedFilter_ *);
        AutoRefCount_SP__cSPUIFeedFilter_(SP::cSPUIFeedFilter *);
        AutoRefCount_SP__cSPUIFeedFilter_();
        ~AutoRefCount_SP__cSPUIFeedFilter_();
        EA::AutoRefCount_SP__cSPUIFeedFilter_ * operator=(SP::cSPUIFeedFilter *);
        SP::cSPUIFeedFilter * operator*();
        SP::cSPUIFeedFilter * operator->();
        operator SP::cSPUIFeedFilter *();
        void Reset();
        void Attach(SP::cSPUIFeedFilter *);
        SP::cSPUIFeedFilter * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIFeedFilter * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIFeedFilter_) == 0x4, "EA::AutoRefCount_SP__cSPUIFeedFilter_ size mismatch vs pre-release PDB");
}
