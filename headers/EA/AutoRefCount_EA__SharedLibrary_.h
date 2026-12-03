#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b18f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class SharedLibrary;
}

namespace EA {
    class AutoRefCount_EA__SharedLibrary_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::SharedLibrary * mpObject;  // 0x0
        AutoRefCount_EA__SharedLibrary_(EA::SharedLibrary *, EA::AutoRefCount_EA__SharedLibrary_::NoAddRef);
        AutoRefCount_EA__SharedLibrary_(const EA::AutoRefCount_EA__SharedLibrary_ *);
        AutoRefCount_EA__SharedLibrary_(EA::SharedLibrary *);
        AutoRefCount_EA__SharedLibrary_();
        ~AutoRefCount_EA__SharedLibrary_();
        EA::AutoRefCount_EA__SharedLibrary_ * operator=(EA::SharedLibrary *);
        EA::SharedLibrary * operator*();
        EA::SharedLibrary * operator->();
        operator EA::SharedLibrary *();
        void Reset();
        void Attach(EA::SharedLibrary *);
        EA::SharedLibrary * Detach();
        void * * AsPPVoidParam();
        EA::SharedLibrary * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__SharedLibrary_) == 0x4, "EA::AutoRefCount_EA__SharedLibrary_ size mismatch vs pre-release PDB");
}
