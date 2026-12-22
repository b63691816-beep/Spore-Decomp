#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1bcf4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIRelationshipStrip;
}

namespace EA {
    class AutoRefCount_SP__cSPUIRelationshipStrip_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIRelationshipStrip * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIRelationshipStrip_(SP::cSPUIRelationshipStrip *, EA::AutoRefCount_SP__cSPUIRelationshipStrip_::NoAddRef);
        AutoRefCount_SP__cSPUIRelationshipStrip_(const EA::AutoRefCount_SP__cSPUIRelationshipStrip_ *);
        AutoRefCount_SP__cSPUIRelationshipStrip_(SP::cSPUIRelationshipStrip *);
        AutoRefCount_SP__cSPUIRelationshipStrip_();
        ~AutoRefCount_SP__cSPUIRelationshipStrip_();
        EA::AutoRefCount_SP__cSPUIRelationshipStrip_ * operator=(SP::cSPUIRelationshipStrip *);
        SP::cSPUIRelationshipStrip * operator*();
        SP::cSPUIRelationshipStrip * operator->();
        operator SP::cSPUIRelationshipStrip *();
        void Reset();
        void Attach(SP::cSPUIRelationshipStrip *);
        SP::cSPUIRelationshipStrip * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIRelationshipStrip * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIRelationshipStrip_) == 0x4, "EA::AutoRefCount_SP__cSPUIRelationshipStrip_ size mismatch vs pre-release PDB");
}
