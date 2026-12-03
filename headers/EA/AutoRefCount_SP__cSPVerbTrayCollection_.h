#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1efc3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPVerbTrayCollection;
}

namespace EA {
    class AutoRefCount_SP__cSPVerbTrayCollection_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPVerbTrayCollection * mpObject;  // 0x0
        AutoRefCount_SP__cSPVerbTrayCollection_(SP::cSPVerbTrayCollection *, EA::AutoRefCount_SP__cSPVerbTrayCollection_::NoAddRef);
        AutoRefCount_SP__cSPVerbTrayCollection_(const EA::AutoRefCount_SP__cSPVerbTrayCollection_ *);
        AutoRefCount_SP__cSPVerbTrayCollection_(SP::cSPVerbTrayCollection *);
        AutoRefCount_SP__cSPVerbTrayCollection_();
        ~AutoRefCount_SP__cSPVerbTrayCollection_();
        EA::AutoRefCount_SP__cSPVerbTrayCollection_ * operator=(SP::cSPVerbTrayCollection *);
        SP::cSPVerbTrayCollection * operator*();
        SP::cSPVerbTrayCollection * operator->();
        operator SP::cSPVerbTrayCollection *();
        void Reset();
        void Attach(SP::cSPVerbTrayCollection *);
        SP::cSPVerbTrayCollection * Detach();
        void * * AsPPVoidParam();
        SP::cSPVerbTrayCollection * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPVerbTrayCollection_) == 0x4, "EA::AutoRefCount_SP__cSPVerbTrayCollection_ size mismatch vs pre-release PDB");
}
