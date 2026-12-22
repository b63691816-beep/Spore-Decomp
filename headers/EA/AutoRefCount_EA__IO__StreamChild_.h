#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3e088, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class StreamChild;
    }
}

namespace EA {
    class AutoRefCount_EA__IO__StreamChild_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::IO::StreamChild * mpObject;  // 0x0
        AutoRefCount_EA__IO__StreamChild_(EA::IO::StreamChild *, EA::AutoRefCount_EA__IO__StreamChild_::NoAddRef);
        AutoRefCount_EA__IO__StreamChild_(const EA::AutoRefCount_EA__IO__StreamChild_ *);
        AutoRefCount_EA__IO__StreamChild_(EA::IO::StreamChild *);
        AutoRefCount_EA__IO__StreamChild_();
        ~AutoRefCount_EA__IO__StreamChild_();
        EA::AutoRefCount_EA__IO__StreamChild_ * operator=(EA::IO::StreamChild *);
        EA::IO::StreamChild * operator*();
        EA::IO::StreamChild * operator->();
        operator EA::IO::StreamChild *();
        void Reset();
        void Attach(EA::IO::StreamChild *);
        EA::IO::StreamChild * Detach();
        void * * AsPPVoidParam();
        EA::IO::StreamChild * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__IO__StreamChild_) == 0x4, "EA::AutoRefCount_EA__IO__StreamChild_ size mismatch vs pre-release PDB");
}
