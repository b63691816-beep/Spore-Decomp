#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4cf32, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTestScriptVar;
}

namespace EA {
    class AutoRefCount_SP__cTestScriptVar_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTestScriptVar * mpObject;  // 0x0
        AutoRefCount_SP__cTestScriptVar_(SP::cTestScriptVar *, EA::AutoRefCount_SP__cTestScriptVar_::NoAddRef);
        AutoRefCount_SP__cTestScriptVar_(const EA::AutoRefCount_SP__cTestScriptVar_ *);
        AutoRefCount_SP__cTestScriptVar_(SP::cTestScriptVar *);
        AutoRefCount_SP__cTestScriptVar_();
        ~AutoRefCount_SP__cTestScriptVar_();
        EA::AutoRefCount_SP__cTestScriptVar_ * operator=(SP::cTestScriptVar *);
        SP::cTestScriptVar * operator*();
        SP::cTestScriptVar * operator->();
        operator SP::cTestScriptVar *();
        void Reset();
        void Attach(SP::cTestScriptVar *);
        SP::cTestScriptVar * Detach();
        void * * AsPPVoidParam();
        SP::cTestScriptVar * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTestScriptVar_) == 0x4, "EA::AutoRefCount_SP__cTestScriptVar_ size mismatch vs pre-release PDB");
}
