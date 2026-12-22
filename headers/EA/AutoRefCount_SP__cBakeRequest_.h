#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34d39, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBakeRequest;
}

namespace EA {
    class AutoRefCount_SP__cBakeRequest_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cBakeRequest * mpObject;  // 0x0
        AutoRefCount_SP__cBakeRequest_(SP::cBakeRequest *, EA::AutoRefCount_SP__cBakeRequest_::NoAddRef);
        AutoRefCount_SP__cBakeRequest_(const EA::AutoRefCount_SP__cBakeRequest_ *);
        AutoRefCount_SP__cBakeRequest_(SP::cBakeRequest *);
        AutoRefCount_SP__cBakeRequest_();
        ~AutoRefCount_SP__cBakeRequest_();
        EA::AutoRefCount_SP__cBakeRequest_ * operator=(SP::cBakeRequest *);
        SP::cBakeRequest * operator*();
        SP::cBakeRequest * operator->();
        operator SP::cBakeRequest *();
        void Reset();
        void Attach(SP::cBakeRequest *);
        SP::cBakeRequest * Detach();
        void * * AsPPVoidParam();
        SP::cBakeRequest * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cBakeRequest_) == 0x4, "EA::AutoRefCount_SP__cBakeRequest_ size mismatch vs pre-release PDB");
}
