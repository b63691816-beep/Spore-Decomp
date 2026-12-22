#pragma once
// Generated from App1.pdb TPI stream - type_index=0x252fe, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStar;
}

namespace EA {
    class AutoRefCount_SP__cStar_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cStar * mpObject;  // 0x0
        AutoRefCount_SP__cStar_(SP::cStar *, EA::AutoRefCount_SP__cStar_::NoAddRef);
        AutoRefCount_SP__cStar_(const EA::AutoRefCount_SP__cStar_ *);
        AutoRefCount_SP__cStar_(SP::cStar *);
        AutoRefCount_SP__cStar_();
        ~AutoRefCount_SP__cStar_();
        EA::AutoRefCount_SP__cStar_ * operator=(SP::cStar *);
        SP::cStar * operator*();
        SP::cStar * operator->();
        operator SP::cStar *();
        void Reset();
        void Attach(SP::cStar *);
        SP::cStar * Detach();
        void * * AsPPVoidParam();
        SP::cStar * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cStar_) == 0x4, "EA::AutoRefCount_SP__cStar_ size mismatch vs pre-release PDB");
}
