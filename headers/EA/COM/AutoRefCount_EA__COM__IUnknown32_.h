#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1ceb7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class IUnknown32;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__COM__IUnknown32_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::COM::IUnknown32 * mpObject;  // 0x0
            AutoRefCount_EA__COM__IUnknown32_(EA::COM::IUnknown32 *, EA::COM::AutoRefCount_EA__COM__IUnknown32_::NoAddRef);
            AutoRefCount_EA__COM__IUnknown32_(const EA::COM::AutoRefCount_EA__COM__IUnknown32_ *);
            AutoRefCount_EA__COM__IUnknown32_(EA::COM::IUnknown32 *);
            AutoRefCount_EA__COM__IUnknown32_();
            ~AutoRefCount_EA__COM__IUnknown32_();
            EA::COM::AutoRefCount_EA__COM__IUnknown32_ * operator=(EA::COM::IUnknown32 *);
            EA::COM::IUnknown32 * operator*();
            EA::COM::IUnknown32 * operator->();
            operator EA::COM::IUnknown32 *();
            void Reset();
            void Attach(EA::COM::IUnknown32 *);
            EA::COM::IUnknown32 * Detach();
            void * * AsPPVoidParam();
            EA::COM::IUnknown32 * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__COM__IUnknown32_) == 0x4, "EA::COM::AutoRefCount_EA__COM__IUnknown32_ size mismatch vs pre-release PDB");
    }
}
