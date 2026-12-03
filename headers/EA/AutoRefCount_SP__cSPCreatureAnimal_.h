#pragma once
// Generated from App1.pdb TPI stream - type_index=0x8c76, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureAnimal;
}

namespace EA {
    class AutoRefCount_SP__cSPCreatureAnimal_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPCreatureAnimal * mpObject;  // 0x0
        AutoRefCount_SP__cSPCreatureAnimal_(SP::cSPCreatureAnimal *, EA::AutoRefCount_SP__cSPCreatureAnimal_::NoAddRef);
        AutoRefCount_SP__cSPCreatureAnimal_(const EA::AutoRefCount_SP__cSPCreatureAnimal_ *);
        AutoRefCount_SP__cSPCreatureAnimal_(SP::cSPCreatureAnimal *);
        AutoRefCount_SP__cSPCreatureAnimal_();
        ~AutoRefCount_SP__cSPCreatureAnimal_();
        EA::AutoRefCount_SP__cSPCreatureAnimal_ * operator=(SP::cSPCreatureAnimal *);
        SP::cSPCreatureAnimal * operator*();
        SP::cSPCreatureAnimal * operator->();
        operator SP::cSPCreatureAnimal *();
        void Reset();
        void Attach(SP::cSPCreatureAnimal *);
        SP::cSPCreatureAnimal * Detach();
        void * * AsPPVoidParam();
        SP::cSPCreatureAnimal * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPCreatureAnimal_) == 0x4, "EA::AutoRefCount_SP__cSPCreatureAnimal_ size mismatch vs pre-release PDB");
}
