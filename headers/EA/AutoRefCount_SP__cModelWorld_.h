#pragma once
// Generated from App1.pdb TPI stream - type_index=0x492a0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cModelWorld;
}

namespace EA {
    class AutoRefCount_SP__cModelWorld_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cModelWorld * mpObject;  // 0x0
        AutoRefCount_SP__cModelWorld_(SP::cModelWorld *, EA::AutoRefCount_SP__cModelWorld_::NoAddRef);
        AutoRefCount_SP__cModelWorld_(const EA::AutoRefCount_SP__cModelWorld_ *);
        AutoRefCount_SP__cModelWorld_(SP::cModelWorld *);
        AutoRefCount_SP__cModelWorld_();
        ~AutoRefCount_SP__cModelWorld_();
        EA::AutoRefCount_SP__cModelWorld_ * operator=(SP::cModelWorld *);
        SP::cModelWorld * operator*();
        SP::cModelWorld * operator->();
        operator SP::cModelWorld *();
        void Reset();
        void Attach(SP::cModelWorld *);
        SP::cModelWorld * Detach();
        void * * AsPPVoidParam();
        SP::cModelWorld * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cModelWorld_) == 0x4, "EA::AutoRefCount_SP__cModelWorld_ size mismatch vs pre-release PDB");
}
