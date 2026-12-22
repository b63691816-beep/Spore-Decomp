#pragma once
// Generated from App1.pdb TPI stream - type_index=0xbb8d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cEventModifier;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cEventModifier_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cEventModifier * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cEventModifier_(SP::Audio::cEventModifier *, EA::AutoRefCount_SP__Audio__cEventModifier_::NoAddRef);
        AutoRefCount_SP__Audio__cEventModifier_(const EA::AutoRefCount_SP__Audio__cEventModifier_ *);
        AutoRefCount_SP__Audio__cEventModifier_(SP::Audio::cEventModifier *);
        AutoRefCount_SP__Audio__cEventModifier_();
        ~AutoRefCount_SP__Audio__cEventModifier_();
        EA::AutoRefCount_SP__Audio__cEventModifier_ * operator=(SP::Audio::cEventModifier *);
        SP::Audio::cEventModifier * operator*();
        SP::Audio::cEventModifier * operator->();
        operator SP::Audio::cEventModifier *();
        void Reset();
        void Attach(SP::Audio::cEventModifier *);
        SP::Audio::cEventModifier * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cEventModifier * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cEventModifier_) == 0x4, "EA::AutoRefCount_SP__Audio__cEventModifier_ size mismatch vs pre-release PDB");
}
