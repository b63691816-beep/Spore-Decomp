#pragma once
// Generated from App1.pdb TPI stream - type_index=0xd2d4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameBundle;
}

namespace EA {
    class AutoRefCount_SP__cGameBundle_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGameBundle * mpObject;  // 0x0
        AutoRefCount_SP__cGameBundle_(SP::cGameBundle *, EA::AutoRefCount_SP__cGameBundle_::NoAddRef);
        AutoRefCount_SP__cGameBundle_(const EA::AutoRefCount_SP__cGameBundle_ *);
        AutoRefCount_SP__cGameBundle_(SP::cGameBundle *);
        AutoRefCount_SP__cGameBundle_();
        ~AutoRefCount_SP__cGameBundle_();
        EA::AutoRefCount_SP__cGameBundle_ * operator=(SP::cGameBundle *);
        SP::cGameBundle * operator*();
        SP::cGameBundle * operator->();
        operator SP::cGameBundle *();
        void Reset();
        void Attach(SP::cGameBundle *);
        SP::cGameBundle * Detach();
        void * * AsPPVoidParam();
        SP::cGameBundle * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGameBundle_) == 0x4, "EA::AutoRefCount_SP__cGameBundle_ size mismatch vs pre-release PDB");
}
