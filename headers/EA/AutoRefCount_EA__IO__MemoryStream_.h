#pragma once
// Generated from App1.pdb TPI stream - type_index=0x18bee, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class MemoryStream;
    }
}

namespace EA {
    class AutoRefCount_EA__IO__MemoryStream_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::IO::MemoryStream * mpObject;  // 0x0
        AutoRefCount_EA__IO__MemoryStream_(EA::IO::MemoryStream *, EA::AutoRefCount_EA__IO__MemoryStream_::NoAddRef);
        AutoRefCount_EA__IO__MemoryStream_(const EA::AutoRefCount_EA__IO__MemoryStream_ *);
        AutoRefCount_EA__IO__MemoryStream_(EA::IO::MemoryStream *);
        AutoRefCount_EA__IO__MemoryStream_();
        ~AutoRefCount_EA__IO__MemoryStream_();
        EA::AutoRefCount_EA__IO__MemoryStream_ * operator=(EA::IO::MemoryStream *);
        EA::IO::MemoryStream * operator*();
        EA::IO::MemoryStream * operator->();
        operator EA::IO::MemoryStream *();
        void Reset();
        void Attach(EA::IO::MemoryStream *);
        EA::IO::MemoryStream * Detach();
        void * * AsPPVoidParam();
        EA::IO::MemoryStream * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__IO__MemoryStream_) == 0x4, "EA::AutoRefCount_EA__IO__MemoryStream_ size mismatch vs pre-release PDB");
}
