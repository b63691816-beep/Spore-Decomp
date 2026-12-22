#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5b71f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cEventModifierPrimitive;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cEventModifierPrimitive_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cEventModifierPrimitive * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cEventModifierPrimitive_(SP::Audio::cEventModifierPrimitive *, EA::AutoRefCount_SP__Audio__cEventModifierPrimitive_::NoAddRef);
        AutoRefCount_SP__Audio__cEventModifierPrimitive_(const EA::AutoRefCount_SP__Audio__cEventModifierPrimitive_ *);
        AutoRefCount_SP__Audio__cEventModifierPrimitive_(SP::Audio::cEventModifierPrimitive *);
        AutoRefCount_SP__Audio__cEventModifierPrimitive_();
        ~AutoRefCount_SP__Audio__cEventModifierPrimitive_();
        EA::AutoRefCount_SP__Audio__cEventModifierPrimitive_ * operator=(SP::Audio::cEventModifierPrimitive *);
        SP::Audio::cEventModifierPrimitive * operator*();
        SP::Audio::cEventModifierPrimitive * operator->();
        operator SP::Audio::cEventModifierPrimitive *();
        void Reset();
        void Attach(SP::Audio::cEventModifierPrimitive *);
        SP::Audio::cEventModifierPrimitive * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cEventModifierPrimitive * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cEventModifierPrimitive_) == 0x4, "EA::AutoRefCount_SP__Audio__cEventModifierPrimitive_ size mismatch vs pre-release PDB");
}
