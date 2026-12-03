#pragma once
// Generated from App1.pdb TPI stream - type_index=0x18ef0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCollectableItems;
}

namespace EA {
    namespace COM {
        class AutoRefCount_SP__cCollectableItems_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            SP::cCollectableItems * mpObject;  // 0x0
            AutoRefCount_SP__cCollectableItems_(SP::cCollectableItems *, EA::COM::AutoRefCount_SP__cCollectableItems_::NoAddRef);
            AutoRefCount_SP__cCollectableItems_(const EA::COM::AutoRefCount_SP__cCollectableItems_ *);
            AutoRefCount_SP__cCollectableItems_(SP::cCollectableItems *);
            AutoRefCount_SP__cCollectableItems_();
            ~AutoRefCount_SP__cCollectableItems_();
            EA::COM::AutoRefCount_SP__cCollectableItems_ * operator=(SP::cCollectableItems *);
            SP::cCollectableItems * operator*();
            SP::cCollectableItems * operator->();
            operator SP::cCollectableItems *();
            void Reset();
            void Attach(SP::cCollectableItems *);
            SP::cCollectableItems * Detach();
            void * * AsPPVoidParam();
            SP::cCollectableItems * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_SP__cCollectableItems_) == 0x4, "EA::COM::AutoRefCount_SP__cCollectableItems_ size mismatch vs pre-release PDB");
    }
}
