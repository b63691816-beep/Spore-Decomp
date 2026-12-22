#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3e863, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cTOSDialog;
    }
}

namespace EA {
    class AutoRefCount_SP__Pollen__cTOSDialog_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Pollen::cTOSDialog * mpObject;  // 0x0
        AutoRefCount_SP__Pollen__cTOSDialog_(SP::Pollen::cTOSDialog *, EA::AutoRefCount_SP__Pollen__cTOSDialog_::NoAddRef);
        AutoRefCount_SP__Pollen__cTOSDialog_(const EA::AutoRefCount_SP__Pollen__cTOSDialog_ *);
        AutoRefCount_SP__Pollen__cTOSDialog_(SP::Pollen::cTOSDialog *);
        AutoRefCount_SP__Pollen__cTOSDialog_();
        ~AutoRefCount_SP__Pollen__cTOSDialog_();
        EA::AutoRefCount_SP__Pollen__cTOSDialog_ * operator=(SP::Pollen::cTOSDialog *);
        SP::Pollen::cTOSDialog * operator*();
        SP::Pollen::cTOSDialog * operator->();
        operator SP::Pollen::cTOSDialog *();
        void Reset();
        void Attach(SP::Pollen::cTOSDialog *);
        SP::Pollen::cTOSDialog * Detach();
        void * * AsPPVoidParam();
        SP::Pollen::cTOSDialog * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Pollen__cTOSDialog_) == 0x4, "EA::AutoRefCount_SP__Pollen__cTOSDialog_ size mismatch vs pre-release PDB");
}
