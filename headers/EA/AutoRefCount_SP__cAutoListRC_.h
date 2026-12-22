#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4854b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAutoListRC;
}

namespace EA {
    class AutoRefCount_SP__cAutoListRC_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cAutoListRC * mpObject;  // 0x0
        AutoRefCount_SP__cAutoListRC_(SP::cAutoListRC *, EA::AutoRefCount_SP__cAutoListRC_::NoAddRef);
        AutoRefCount_SP__cAutoListRC_(const EA::AutoRefCount_SP__cAutoListRC_ *);
        AutoRefCount_SP__cAutoListRC_(SP::cAutoListRC *);
        AutoRefCount_SP__cAutoListRC_();
        ~AutoRefCount_SP__cAutoListRC_();
        EA::AutoRefCount_SP__cAutoListRC_ * operator=(SP::cAutoListRC *);
        SP::cAutoListRC * operator*();
        SP::cAutoListRC * operator->();
        operator SP::cAutoListRC *();
        void Reset();
        void Attach(SP::cAutoListRC *);
        SP::cAutoListRC * Detach();
        void * * AsPPVoidParam();
        SP::cAutoListRC * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cAutoListRC_) == 0x4, "EA::AutoRefCount_SP__cAutoListRC_ size mismatch vs pre-release PDB");
}
