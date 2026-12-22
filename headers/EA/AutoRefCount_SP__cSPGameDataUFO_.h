#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc2ff, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPGameDataUFO;
}

namespace EA {
    class AutoRefCount_SP__cSPGameDataUFO_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPGameDataUFO * mpObject;  // 0x0
        AutoRefCount_SP__cSPGameDataUFO_(SP::cSPGameDataUFO *, EA::AutoRefCount_SP__cSPGameDataUFO_::NoAddRef);
        AutoRefCount_SP__cSPGameDataUFO_(const EA::AutoRefCount_SP__cSPGameDataUFO_ *);
        AutoRefCount_SP__cSPGameDataUFO_(SP::cSPGameDataUFO *);
        AutoRefCount_SP__cSPGameDataUFO_();
        ~AutoRefCount_SP__cSPGameDataUFO_();
        EA::AutoRefCount_SP__cSPGameDataUFO_ * operator=(SP::cSPGameDataUFO *);
        SP::cSPGameDataUFO * operator*();
        SP::cSPGameDataUFO * operator->();
        operator SP::cSPGameDataUFO *();
        void Reset();
        void Attach(SP::cSPGameDataUFO *);
        SP::cSPGameDataUFO * Detach();
        void * * AsPPVoidParam();
        SP::cSPGameDataUFO * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPGameDataUFO_) == 0x4, "EA::AutoRefCount_SP__cSPGameDataUFO_ size mismatch vs pre-release PDB");
}
