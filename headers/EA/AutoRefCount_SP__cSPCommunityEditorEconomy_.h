#pragma once
// Generated from App1.pdb TPI stream - type_index=0x13b4e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCommunityEditorEconomy;
}

namespace EA {
    class AutoRefCount_SP__cSPCommunityEditorEconomy_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPCommunityEditorEconomy * mpObject;  // 0x0
        AutoRefCount_SP__cSPCommunityEditorEconomy_(SP::cSPCommunityEditorEconomy *, EA::AutoRefCount_SP__cSPCommunityEditorEconomy_::NoAddRef);
        AutoRefCount_SP__cSPCommunityEditorEconomy_(const EA::AutoRefCount_SP__cSPCommunityEditorEconomy_ *);
        AutoRefCount_SP__cSPCommunityEditorEconomy_(SP::cSPCommunityEditorEconomy *);
        AutoRefCount_SP__cSPCommunityEditorEconomy_();
        ~AutoRefCount_SP__cSPCommunityEditorEconomy_();
        EA::AutoRefCount_SP__cSPCommunityEditorEconomy_ * operator=(SP::cSPCommunityEditorEconomy *);
        SP::cSPCommunityEditorEconomy * operator*();
        SP::cSPCommunityEditorEconomy * operator->();
        operator SP::cSPCommunityEditorEconomy *();
        void Reset();
        void Attach(SP::cSPCommunityEditorEconomy *);
        SP::cSPCommunityEditorEconomy * Detach();
        void * * AsPPVoidParam();
        SP::cSPCommunityEditorEconomy * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPCommunityEditorEconomy_) == 0x4, "EA::AutoRefCount_SP__cSPCommunityEditorEconomy_ size mismatch vs pre-release PDB");
}
