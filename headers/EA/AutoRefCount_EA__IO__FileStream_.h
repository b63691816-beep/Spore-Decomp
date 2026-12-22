#pragma once
// Generated from App1.pdb TPI stream - type_index=0x30f9e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class FileStream;
    }
}

namespace EA {
    class AutoRefCount_EA__IO__FileStream_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::IO::FileStream * mpObject;  // 0x0
        AutoRefCount_EA__IO__FileStream_(EA::IO::FileStream *, EA::AutoRefCount_EA__IO__FileStream_::NoAddRef);
        AutoRefCount_EA__IO__FileStream_(const EA::AutoRefCount_EA__IO__FileStream_ *);
        AutoRefCount_EA__IO__FileStream_(EA::IO::FileStream *);
        AutoRefCount_EA__IO__FileStream_();
        ~AutoRefCount_EA__IO__FileStream_();
        EA::AutoRefCount_EA__IO__FileStream_ * operator=(EA::IO::FileStream *);
        EA::IO::FileStream * operator*();
        EA::IO::FileStream * operator->();
        operator EA::IO::FileStream *();
        void Reset();
        void Attach(EA::IO::FileStream *);
        EA::IO::FileStream * Detach();
        void * * AsPPVoidParam();
        EA::IO::FileStream * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__IO__FileStream_) == 0x4, "EA::AutoRefCount_EA__IO__FileStream_ size mismatch vs pre-release PDB");
}
