#pragma once
// Generated from App1.pdb TPI stream - type_index=0xb2c8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Submix;
    }
}

namespace EA {
    class AutoRefCount_EA__Audio__Submix_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Audio::Submix * mpObject;  // 0x0
        AutoRefCount_EA__Audio__Submix_(EA::Audio::Submix *, EA::AutoRefCount_EA__Audio__Submix_::NoAddRef);
        AutoRefCount_EA__Audio__Submix_(const EA::AutoRefCount_EA__Audio__Submix_ *);
        AutoRefCount_EA__Audio__Submix_(EA::Audio::Submix *);
        AutoRefCount_EA__Audio__Submix_();
        ~AutoRefCount_EA__Audio__Submix_();
        EA::AutoRefCount_EA__Audio__Submix_ * operator=(EA::Audio::Submix *);
        EA::Audio::Submix * operator*();
        EA::Audio::Submix * operator->();
        operator EA::Audio::Submix *();
        void Reset();
        void Attach(EA::Audio::Submix *);
        EA::Audio::Submix * Detach();
        void * * AsPPVoidParam();
        EA::Audio::Submix * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Audio__Submix_) == 0x4, "EA::AutoRefCount_EA__Audio__Submix_ size mismatch vs pre-release PDB");
}
