#pragma once
// Generated from App1.pdb TPI stream - type_index=0x958a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cRegistrationDialog;
    }
}

namespace EA {
    class AutoRefCount_SP__Pollen__cRegistrationDialog_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Pollen::cRegistrationDialog * mpObject;  // 0x0
        AutoRefCount_SP__Pollen__cRegistrationDialog_(SP::Pollen::cRegistrationDialog *, EA::AutoRefCount_SP__Pollen__cRegistrationDialog_::NoAddRef);
        AutoRefCount_SP__Pollen__cRegistrationDialog_(const EA::AutoRefCount_SP__Pollen__cRegistrationDialog_ *);
        AutoRefCount_SP__Pollen__cRegistrationDialog_(SP::Pollen::cRegistrationDialog *);
        AutoRefCount_SP__Pollen__cRegistrationDialog_();
        ~AutoRefCount_SP__Pollen__cRegistrationDialog_();
        EA::AutoRefCount_SP__Pollen__cRegistrationDialog_ * operator=(SP::Pollen::cRegistrationDialog *);
        SP::Pollen::cRegistrationDialog * operator*();
        SP::Pollen::cRegistrationDialog * operator->();
        operator SP::Pollen::cRegistrationDialog *();
        void Reset();
        void Attach(SP::Pollen::cRegistrationDialog *);
        SP::Pollen::cRegistrationDialog * Detach();
        void * * AsPPVoidParam();
        SP::Pollen::cRegistrationDialog * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Pollen__cRegistrationDialog_) == 0x4, "EA::AutoRefCount_SP__Pollen__cRegistrationDialog_ size mismatch vs pre-release PDB");
}
