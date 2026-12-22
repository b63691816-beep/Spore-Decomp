#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4a160, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIRwResource;
}

namespace EA {
    class AutoRefCount_SP__cIRwResource_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIRwResource * mpObject;  // 0x0
        AutoRefCount_SP__cIRwResource_(SP::cIRwResource *, EA::AutoRefCount_SP__cIRwResource_::NoAddRef);
        AutoRefCount_SP__cIRwResource_(const EA::AutoRefCount_SP__cIRwResource_ *);
        AutoRefCount_SP__cIRwResource_(SP::cIRwResource *);
        AutoRefCount_SP__cIRwResource_();
        ~AutoRefCount_SP__cIRwResource_();
        EA::AutoRefCount_SP__cIRwResource_ * operator=(SP::cIRwResource *);
        SP::cIRwResource * operator*();
        SP::cIRwResource * operator->();
        operator SP::cIRwResource *();
        void Reset();
        void Attach(SP::cIRwResource *);
        SP::cIRwResource * Detach();
        void * * AsPPVoidParam();
        SP::cIRwResource * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIRwResource_) == 0x4, "EA::AutoRefCount_SP__cIRwResource_ size mismatch vs pre-release PDB");
}
