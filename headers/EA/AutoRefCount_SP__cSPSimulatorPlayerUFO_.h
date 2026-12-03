#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc31a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSimulatorPlayerUFO;
}

namespace EA {
    class AutoRefCount_SP__cSPSimulatorPlayerUFO_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPSimulatorPlayerUFO * mpObject;  // 0x0
        AutoRefCount_SP__cSPSimulatorPlayerUFO_(SP::cSPSimulatorPlayerUFO *, EA::AutoRefCount_SP__cSPSimulatorPlayerUFO_::NoAddRef);
        AutoRefCount_SP__cSPSimulatorPlayerUFO_(const EA::AutoRefCount_SP__cSPSimulatorPlayerUFO_ *);
        AutoRefCount_SP__cSPSimulatorPlayerUFO_(SP::cSPSimulatorPlayerUFO *);
        AutoRefCount_SP__cSPSimulatorPlayerUFO_();
        ~AutoRefCount_SP__cSPSimulatorPlayerUFO_();
        EA::AutoRefCount_SP__cSPSimulatorPlayerUFO_ * operator=(SP::cSPSimulatorPlayerUFO *);
        SP::cSPSimulatorPlayerUFO * operator*();
        SP::cSPSimulatorPlayerUFO * operator->();
        operator SP::cSPSimulatorPlayerUFO *();
        void Reset();
        void Attach(SP::cSPSimulatorPlayerUFO *);
        SP::cSPSimulatorPlayerUFO * Detach();
        void * * AsPPVoidParam();
        SP::cSPSimulatorPlayerUFO * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPSimulatorPlayerUFO_) == 0x4, "EA::AutoRefCount_SP__cSPSimulatorPlayerUFO_ size mismatch vs pre-release PDB");
}
