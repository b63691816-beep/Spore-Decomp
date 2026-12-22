#pragma once
// Generated from App1.pdb TPI stream - type_index=0x18ecf, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCellBinary;
}

namespace EA {
    namespace COM {
        class AutoRefCount_SP__cCellBinary_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            SP::cCellBinary * mpObject;  // 0x0
            AutoRefCount_SP__cCellBinary_(SP::cCellBinary *, EA::COM::AutoRefCount_SP__cCellBinary_::NoAddRef);
            AutoRefCount_SP__cCellBinary_(const EA::COM::AutoRefCount_SP__cCellBinary_ *);
            AutoRefCount_SP__cCellBinary_(SP::cCellBinary *);
            AutoRefCount_SP__cCellBinary_();
            ~AutoRefCount_SP__cCellBinary_();
            EA::COM::AutoRefCount_SP__cCellBinary_ * operator=(SP::cCellBinary *);
            SP::cCellBinary * operator*();
            SP::cCellBinary * operator->();
            operator SP::cCellBinary *();
            void Reset();
            void Attach(SP::cCellBinary *);
            SP::cCellBinary * Detach();
            void * * AsPPVoidParam();
            SP::cCellBinary * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_SP__cCellBinary_) == 0x4, "EA::COM::AutoRefCount_SP__cCellBinary_ size mismatch vs pre-release PDB");
    }
}
