#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3f272, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class cIClassifier;
    }
}

namespace EA {
    class AutoRefCount_SP__Traits__cIClassifier_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Traits::cIClassifier * mpObject;  // 0x0
        AutoRefCount_SP__Traits__cIClassifier_(SP::Traits::cIClassifier *, EA::AutoRefCount_SP__Traits__cIClassifier_::NoAddRef);
        AutoRefCount_SP__Traits__cIClassifier_(const EA::AutoRefCount_SP__Traits__cIClassifier_ *);
        AutoRefCount_SP__Traits__cIClassifier_(SP::Traits::cIClassifier *);
        AutoRefCount_SP__Traits__cIClassifier_();
        ~AutoRefCount_SP__Traits__cIClassifier_();
        EA::AutoRefCount_SP__Traits__cIClassifier_ * operator=(SP::Traits::cIClassifier *);
        SP::Traits::cIClassifier * operator*();
        SP::Traits::cIClassifier * operator->();
        operator SP::Traits::cIClassifier *();
        void Reset();
        void Attach(SP::Traits::cIClassifier *);
        SP::Traits::cIClassifier * Detach();
        void * * AsPPVoidParam();
        SP::Traits::cIClassifier * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Traits__cIClassifier_) == 0x4, "EA::AutoRefCount_SP__Traits__cIClassifier_ size mismatch vs pre-release PDB");
}
