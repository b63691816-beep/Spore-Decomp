#pragma once
// Generated from App1.pdb TPI stream - type_index=0x7cbd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCivilization;
}

namespace EA {
    class AutoRefCount_SP__cCivilization_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCivilization * mpObject;  // 0x0
        AutoRefCount_SP__cCivilization_(SP::cCivilization *, EA::AutoRefCount_SP__cCivilization_::NoAddRef);
        AutoRefCount_SP__cCivilization_(const EA::AutoRefCount_SP__cCivilization_ *);
        AutoRefCount_SP__cCivilization_(SP::cCivilization *);
        AutoRefCount_SP__cCivilization_();
        ~AutoRefCount_SP__cCivilization_();
        EA::AutoRefCount_SP__cCivilization_ * operator=(SP::cCivilization *);
        SP::cCivilization * operator*();
        SP::cCivilization * operator->();
        operator SP::cCivilization *();
        void Reset();
        void Attach(SP::cCivilization *);
        SP::cCivilization * Detach();
        void * * AsPPVoidParam();
        SP::cCivilization * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCivilization_) == 0x4, "EA::AutoRefCount_SP__cCivilization_ size mismatch vs pre-release PDB");
}
