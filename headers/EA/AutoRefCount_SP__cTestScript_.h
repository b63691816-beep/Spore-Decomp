#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d018, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTestScript;
}

namespace EA {
    class AutoRefCount_SP__cTestScript_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTestScript * mpObject;  // 0x0
        AutoRefCount_SP__cTestScript_(SP::cTestScript *, EA::AutoRefCount_SP__cTestScript_::NoAddRef);
        AutoRefCount_SP__cTestScript_(const EA::AutoRefCount_SP__cTestScript_ *);
        AutoRefCount_SP__cTestScript_(SP::cTestScript *);
        AutoRefCount_SP__cTestScript_();
        ~AutoRefCount_SP__cTestScript_();
        EA::AutoRefCount_SP__cTestScript_ * operator=(SP::cTestScript *);
        SP::cTestScript * operator*();
        SP::cTestScript * operator->();
        operator SP::cTestScript *();
        void Reset();
        void Attach(SP::cTestScript *);
        SP::cTestScript * Detach();
        void * * AsPPVoidParam();
        SP::cTestScript * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTestScript_) == 0x4, "EA::AutoRefCount_SP__cTestScript_ size mismatch vs pre-release PDB");
}
