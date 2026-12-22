#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2ba4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class IStream;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__IO__IStream_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::IO::IStream * mpObject;  // 0x0
            AutoRefCount_EA__IO__IStream_(EA::IO::IStream *, EA::COM::AutoRefCount_EA__IO__IStream_::NoAddRef);
            AutoRefCount_EA__IO__IStream_(const EA::COM::AutoRefCount_EA__IO__IStream_ *);
            AutoRefCount_EA__IO__IStream_(EA::IO::IStream *);
            AutoRefCount_EA__IO__IStream_();
            ~AutoRefCount_EA__IO__IStream_();
            EA::COM::AutoRefCount_EA__IO__IStream_ * operator=(EA::IO::IStream *);
            EA::IO::IStream * operator*();
            EA::IO::IStream * operator->();
            operator EA::IO::IStream *();
            void Reset();
            void Attach(EA::IO::IStream *);
            EA::IO::IStream * Detach();
            void * * AsPPVoidParam();
            EA::IO::IStream * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__IO__IStream_) == 0x4, "EA::COM::AutoRefCount_EA__IO__IStream_ size mismatch vs pre-release PDB");
    }
}
