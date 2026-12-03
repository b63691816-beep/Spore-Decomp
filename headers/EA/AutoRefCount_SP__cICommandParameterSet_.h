#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1b8d3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICommandParameterSet;
}

namespace EA {
    class AutoRefCount_SP__cICommandParameterSet_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cICommandParameterSet * mpObject;  // 0x0
        AutoRefCount_SP__cICommandParameterSet_(SP::cICommandParameterSet *, EA::AutoRefCount_SP__cICommandParameterSet_::NoAddRef);
        AutoRefCount_SP__cICommandParameterSet_(const EA::AutoRefCount_SP__cICommandParameterSet_ *);
        AutoRefCount_SP__cICommandParameterSet_(SP::cICommandParameterSet *);
        AutoRefCount_SP__cICommandParameterSet_();
        ~AutoRefCount_SP__cICommandParameterSet_();
        EA::AutoRefCount_SP__cICommandParameterSet_ * operator=(SP::cICommandParameterSet *);
        SP::cICommandParameterSet * operator*();
        SP::cICommandParameterSet * operator->();
        operator SP::cICommandParameterSet *();
        void Reset();
        void Attach(SP::cICommandParameterSet *);
        SP::cICommandParameterSet * Detach();
        void * * AsPPVoidParam();
        SP::cICommandParameterSet * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cICommandParameterSet_) == 0x4, "EA::AutoRefCount_SP__cICommandParameterSet_ size mismatch vs pre-release PDB");
}
