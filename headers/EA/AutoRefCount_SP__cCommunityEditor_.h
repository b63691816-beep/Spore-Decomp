#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc1d9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCommunityEditor;
}

namespace EA {
    class AutoRefCount_SP__cCommunityEditor_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCommunityEditor * mpObject;  // 0x0
        AutoRefCount_SP__cCommunityEditor_(SP::cCommunityEditor *, EA::AutoRefCount_SP__cCommunityEditor_::NoAddRef);
        AutoRefCount_SP__cCommunityEditor_(const EA::AutoRefCount_SP__cCommunityEditor_ *);
        AutoRefCount_SP__cCommunityEditor_(SP::cCommunityEditor *);
        AutoRefCount_SP__cCommunityEditor_();
        ~AutoRefCount_SP__cCommunityEditor_();
        EA::AutoRefCount_SP__cCommunityEditor_ * operator=(SP::cCommunityEditor *);
        SP::cCommunityEditor * operator*();
        SP::cCommunityEditor * operator->();
        operator SP::cCommunityEditor *();
        void Reset();
        void Attach(SP::cCommunityEditor *);
        SP::cCommunityEditor * Detach();
        void * * AsPPVoidParam();
        SP::cCommunityEditor * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCommunityEditor_) == 0x4, "EA::AutoRefCount_SP__cCommunityEditor_ size mismatch vs pre-release PDB");
}
