#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1a75f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIGonzagoSubsystem;
}

namespace EA {
    class AutoRefCount_SP__cIGonzagoSubsystem_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIGonzagoSubsystem * mpObject;  // 0x0
        AutoRefCount_SP__cIGonzagoSubsystem_(SP::cIGonzagoSubsystem *, EA::AutoRefCount_SP__cIGonzagoSubsystem_::NoAddRef);
        AutoRefCount_SP__cIGonzagoSubsystem_(const EA::AutoRefCount_SP__cIGonzagoSubsystem_ *);
        AutoRefCount_SP__cIGonzagoSubsystem_(SP::cIGonzagoSubsystem *);
        AutoRefCount_SP__cIGonzagoSubsystem_();
        ~AutoRefCount_SP__cIGonzagoSubsystem_();
        EA::AutoRefCount_SP__cIGonzagoSubsystem_ * operator=(SP::cIGonzagoSubsystem *);
        SP::cIGonzagoSubsystem * operator*();
        SP::cIGonzagoSubsystem * operator->();
        operator SP::cIGonzagoSubsystem *();
        void Reset();
        void Attach(SP::cIGonzagoSubsystem *);
        SP::cIGonzagoSubsystem * Detach();
        void * * AsPPVoidParam();
        SP::cIGonzagoSubsystem * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIGonzagoSubsystem_) == 0x4, "EA::AutoRefCount_SP__cIGonzagoSubsystem_ size mismatch vs pre-release PDB");
}
