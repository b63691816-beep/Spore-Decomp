#pragma once
// Generated from App1.pdb TPI stream - type_index=0x8054, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCommodityNode;
}

namespace EA {
    class AutoRefCount_SP__cCommodityNode_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCommodityNode * mpObject;  // 0x0
        AutoRefCount_SP__cCommodityNode_(SP::cCommodityNode *, EA::AutoRefCount_SP__cCommodityNode_::NoAddRef);
        AutoRefCount_SP__cCommodityNode_(const EA::AutoRefCount_SP__cCommodityNode_ *);
        AutoRefCount_SP__cCommodityNode_(SP::cCommodityNode *);
        AutoRefCount_SP__cCommodityNode_();
        ~AutoRefCount_SP__cCommodityNode_();
        EA::AutoRefCount_SP__cCommodityNode_ * operator=(SP::cCommodityNode *);
        SP::cCommodityNode * operator*();
        SP::cCommodityNode * operator->();
        operator SP::cCommodityNode *();
        void Reset();
        void Attach(SP::cCommodityNode *);
        SP::cCommodityNode * Detach();
        void * * AsPPVoidParam();
        SP::cCommodityNode * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCommodityNode_) == 0x4, "EA::AutoRefCount_SP__cCommodityNode_ size mismatch vs pre-release PDB");
}
