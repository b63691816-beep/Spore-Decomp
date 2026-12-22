#pragma once
// Generated from App1.pdb TPI stream - type_index=0x54750, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class IRefCount;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__COM__IRefCount_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::COM::IRefCount * mpObject;  // 0x0
            AutoRefCount_EA__COM__IRefCount_(EA::COM::IRefCount *, EA::COM::AutoRefCount_EA__COM__IRefCount_::NoAddRef);
            AutoRefCount_EA__COM__IRefCount_(const EA::COM::AutoRefCount_EA__COM__IRefCount_ *);
            AutoRefCount_EA__COM__IRefCount_(EA::COM::IRefCount *);
            AutoRefCount_EA__COM__IRefCount_();
            ~AutoRefCount_EA__COM__IRefCount_();
            EA::COM::AutoRefCount_EA__COM__IRefCount_ * operator=(EA::COM::IRefCount *);
            EA::COM::IRefCount * operator*();
            EA::COM::IRefCount * operator->();
            operator EA::COM::IRefCount *();
            void Reset();
            void Attach(EA::COM::IRefCount *);
            EA::COM::IRefCount * Detach();
            void * * AsPPVoidParam();
            EA::COM::IRefCount * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__COM__IRefCount_) == 0x4, "EA::COM::AutoRefCount_EA__COM__IRefCount_ size mismatch vs pre-release PDB");
    }
}
