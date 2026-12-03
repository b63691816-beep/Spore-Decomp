#pragma once
// Generated from App1.pdb TPI stream - type_index=0x19b1f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cThingWithReferences;
}

namespace EA {
    class AutoRefCount_SP__cThingWithReferences_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cThingWithReferences * mpObject;  // 0x0
        AutoRefCount_SP__cThingWithReferences_(SP::cThingWithReferences *, EA::AutoRefCount_SP__cThingWithReferences_::NoAddRef);
        AutoRefCount_SP__cThingWithReferences_(const EA::AutoRefCount_SP__cThingWithReferences_ *);
        AutoRefCount_SP__cThingWithReferences_(SP::cThingWithReferences *);
        AutoRefCount_SP__cThingWithReferences_();
        ~AutoRefCount_SP__cThingWithReferences_();
        EA::AutoRefCount_SP__cThingWithReferences_ * operator=(SP::cThingWithReferences *);
        SP::cThingWithReferences * operator*();
        SP::cThingWithReferences * operator->();
        operator SP::cThingWithReferences *();
        void Reset();
        void Attach(SP::cThingWithReferences *);
        SP::cThingWithReferences * Detach();
        void * * AsPPVoidParam();
        SP::cThingWithReferences * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cThingWithReferences_) == 0x4, "EA::AutoRefCount_SP__cThingWithReferences_ size mismatch vs pre-release PDB");
}
