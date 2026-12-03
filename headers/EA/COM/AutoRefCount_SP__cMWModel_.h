#pragma once
// Generated from App1.pdb TPI stream - type_index=0x19336, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMWModel;
}

namespace EA {
    namespace COM {
        class AutoRefCount_SP__cMWModel_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            SP::cMWModel * mpObject;  // 0x0
            AutoRefCount_SP__cMWModel_(SP::cMWModel *, EA::COM::AutoRefCount_SP__cMWModel_::NoAddRef);
            AutoRefCount_SP__cMWModel_(const EA::COM::AutoRefCount_SP__cMWModel_ *);
            AutoRefCount_SP__cMWModel_(SP::cMWModel *);
            AutoRefCount_SP__cMWModel_();
            ~AutoRefCount_SP__cMWModel_();
            EA::COM::AutoRefCount_SP__cMWModel_ * operator=(SP::cMWModel *);
            SP::cMWModel * operator*();
            SP::cMWModel * operator->();
            operator SP::cMWModel *();
            void Reset();
            void Attach(SP::cMWModel *);
            SP::cMWModel * Detach();
            void * * AsPPVoidParam();
            SP::cMWModel * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_SP__cMWModel_) == 0x4, "EA::COM::AutoRefCount_SP__cMWModel_ size mismatch vs pre-release PDB");
    }
}
