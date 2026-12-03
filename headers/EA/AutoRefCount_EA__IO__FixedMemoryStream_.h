#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2c7eb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class FixedMemoryStream;
    }
}

namespace EA {
    class AutoRefCount_EA__IO__FixedMemoryStream_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::IO::FixedMemoryStream * mpObject;  // 0x0
        AutoRefCount_EA__IO__FixedMemoryStream_(EA::IO::FixedMemoryStream *, EA::AutoRefCount_EA__IO__FixedMemoryStream_::NoAddRef);
        AutoRefCount_EA__IO__FixedMemoryStream_(const EA::AutoRefCount_EA__IO__FixedMemoryStream_ *);
        AutoRefCount_EA__IO__FixedMemoryStream_(EA::IO::FixedMemoryStream *);
        AutoRefCount_EA__IO__FixedMemoryStream_();
        ~AutoRefCount_EA__IO__FixedMemoryStream_();
        EA::AutoRefCount_EA__IO__FixedMemoryStream_ * operator=(EA::IO::FixedMemoryStream *);
        EA::IO::FixedMemoryStream * operator*();
        EA::IO::FixedMemoryStream * operator->();
        operator EA::IO::FixedMemoryStream *();
        void Reset();
        void Attach(EA::IO::FixedMemoryStream *);
        EA::IO::FixedMemoryStream * Detach();
        void * * AsPPVoidParam();
        EA::IO::FixedMemoryStream * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__IO__FixedMemoryStream_) == 0x4, "EA::AutoRefCount_EA__IO__FixedMemoryStream_ size mismatch vs pre-release PDB");
}
