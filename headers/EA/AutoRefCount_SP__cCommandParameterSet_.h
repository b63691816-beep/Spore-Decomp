#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1b888, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCommandParameterSet;
}

namespace EA {
    class AutoRefCount_SP__cCommandParameterSet_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCommandParameterSet * mpObject;  // 0x0
        AutoRefCount_SP__cCommandParameterSet_(SP::cCommandParameterSet *, EA::AutoRefCount_SP__cCommandParameterSet_::NoAddRef);
        AutoRefCount_SP__cCommandParameterSet_(const EA::AutoRefCount_SP__cCommandParameterSet_ *);
        AutoRefCount_SP__cCommandParameterSet_(SP::cCommandParameterSet *);
        AutoRefCount_SP__cCommandParameterSet_();
        ~AutoRefCount_SP__cCommandParameterSet_();
        EA::AutoRefCount_SP__cCommandParameterSet_ * operator=(SP::cCommandParameterSet *);
        SP::cCommandParameterSet * operator*();
        SP::cCommandParameterSet * operator->();
        operator SP::cCommandParameterSet *();
        void Reset();
        void Attach(SP::cCommandParameterSet *);
        SP::cCommandParameterSet * Detach();
        void * * AsPPVoidParam();
        SP::cCommandParameterSet * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCommandParameterSet_) == 0x4, "EA::AutoRefCount_SP__cCommandParameterSet_ size mismatch vs pre-release PDB");
}
