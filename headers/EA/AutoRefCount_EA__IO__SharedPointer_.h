#pragma once
// Generated from App1.pdb TPI stream - type_index=0x19a2c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class SharedPointer;
    }
}

namespace EA {
    class AutoRefCount_EA__IO__SharedPointer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::IO::SharedPointer * mpObject;  // 0x0
        AutoRefCount_EA__IO__SharedPointer_(EA::IO::SharedPointer *, EA::AutoRefCount_EA__IO__SharedPointer_::NoAddRef);
        AutoRefCount_EA__IO__SharedPointer_(const EA::AutoRefCount_EA__IO__SharedPointer_ *);
        AutoRefCount_EA__IO__SharedPointer_(EA::IO::SharedPointer *);
        AutoRefCount_EA__IO__SharedPointer_();
        ~AutoRefCount_EA__IO__SharedPointer_();
        EA::AutoRefCount_EA__IO__SharedPointer_ * operator=(EA::IO::SharedPointer *);
        EA::IO::SharedPointer * operator*();
        EA::IO::SharedPointer * operator->();
        operator EA::IO::SharedPointer *();
        void Reset();
        void Attach(EA::IO::SharedPointer *);
        EA::IO::SharedPointer * Detach();
        void * * AsPPVoidParam();
        EA::IO::SharedPointer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__IO__SharedPointer_) == 0x4, "EA::AutoRefCount_EA__IO__SharedPointer_ size mismatch vs pre-release PDB");
}
