#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d41f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIAppSystem;
}

namespace EA {
    class AutoRefCount_SP__cIAppSystem_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIAppSystem * mpObject;  // 0x0
        AutoRefCount_SP__cIAppSystem_(SP::cIAppSystem *, EA::AutoRefCount_SP__cIAppSystem_::NoAddRef);
        AutoRefCount_SP__cIAppSystem_(const EA::AutoRefCount_SP__cIAppSystem_ *);
        AutoRefCount_SP__cIAppSystem_(SP::cIAppSystem *);
        AutoRefCount_SP__cIAppSystem_();
        ~AutoRefCount_SP__cIAppSystem_();
        EA::AutoRefCount_SP__cIAppSystem_ * operator=(SP::cIAppSystem *);
        SP::cIAppSystem * operator*();
        SP::cIAppSystem * operator->();
        operator SP::cIAppSystem *();
        void Reset();
        void Attach(SP::cIAppSystem *);
        SP::cIAppSystem * Detach();
        void * * AsPPVoidParam();
        SP::cIAppSystem * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIAppSystem_) == 0x4, "EA::AutoRefCount_SP__cIAppSystem_ size mismatch vs pre-release PDB");
}
