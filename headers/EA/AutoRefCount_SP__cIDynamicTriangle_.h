#pragma once
// Generated from App1.pdb TPI stream - type_index=0x48b06, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIDynamicTriangle;
}

namespace EA {
    class AutoRefCount_SP__cIDynamicTriangle_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIDynamicTriangle * mpObject;  // 0x0
        AutoRefCount_SP__cIDynamicTriangle_(SP::cIDynamicTriangle *, EA::AutoRefCount_SP__cIDynamicTriangle_::NoAddRef);
        AutoRefCount_SP__cIDynamicTriangle_(const EA::AutoRefCount_SP__cIDynamicTriangle_ *);
        AutoRefCount_SP__cIDynamicTriangle_(SP::cIDynamicTriangle *);
        AutoRefCount_SP__cIDynamicTriangle_();
        ~AutoRefCount_SP__cIDynamicTriangle_();
        EA::AutoRefCount_SP__cIDynamicTriangle_ * operator=(SP::cIDynamicTriangle *);
        SP::cIDynamicTriangle * operator*();
        SP::cIDynamicTriangle * operator->();
        operator SP::cIDynamicTriangle *();
        void Reset();
        void Attach(SP::cIDynamicTriangle *);
        SP::cIDynamicTriangle * Detach();
        void * * AsPPVoidParam();
        SP::cIDynamicTriangle * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIDynamicTriangle_) == 0x4, "EA::AutoRefCount_SP__cIDynamicTriangle_ size mismatch vs pre-release PDB");
}
