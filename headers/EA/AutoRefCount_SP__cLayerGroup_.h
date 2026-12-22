#pragma once
// Generated from App1.pdb TPI stream - type_index=0x456d3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLayerGroup;
}

namespace EA {
    class AutoRefCount_SP__cLayerGroup_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cLayerGroup * mpObject;  // 0x0
        AutoRefCount_SP__cLayerGroup_(SP::cLayerGroup *, EA::AutoRefCount_SP__cLayerGroup_::NoAddRef);
        AutoRefCount_SP__cLayerGroup_(const EA::AutoRefCount_SP__cLayerGroup_ *);
        AutoRefCount_SP__cLayerGroup_(SP::cLayerGroup *);
        AutoRefCount_SP__cLayerGroup_();
        ~AutoRefCount_SP__cLayerGroup_();
        EA::AutoRefCount_SP__cLayerGroup_ * operator=(SP::cLayerGroup *);
        SP::cLayerGroup * operator*();
        SP::cLayerGroup * operator->();
        operator SP::cLayerGroup *();
        void Reset();
        void Attach(SP::cLayerGroup *);
        SP::cLayerGroup * Detach();
        void * * AsPPVoidParam();
        SP::cLayerGroup * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cLayerGroup_) == 0x4, "EA::AutoRefCount_SP__cLayerGroup_ size mismatch vs pre-release PDB");
}
