#pragma once
// Generated from App1.pdb TPI stream - type_index=0x11004, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class PrimitiveTuning;
    }
}

namespace EA {
    class AutoRefCount_EA__Audio__PrimitiveTuning_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Audio::PrimitiveTuning * mpObject;  // 0x0
        AutoRefCount_EA__Audio__PrimitiveTuning_(EA::Audio::PrimitiveTuning *, EA::AutoRefCount_EA__Audio__PrimitiveTuning_::NoAddRef);
        AutoRefCount_EA__Audio__PrimitiveTuning_(const EA::AutoRefCount_EA__Audio__PrimitiveTuning_ *);
        AutoRefCount_EA__Audio__PrimitiveTuning_(EA::Audio::PrimitiveTuning *);
        AutoRefCount_EA__Audio__PrimitiveTuning_();
        ~AutoRefCount_EA__Audio__PrimitiveTuning_();
        EA::AutoRefCount_EA__Audio__PrimitiveTuning_ * operator=(EA::Audio::PrimitiveTuning *);
        EA::Audio::PrimitiveTuning * operator*();
        EA::Audio::PrimitiveTuning * operator->();
        operator EA::Audio::PrimitiveTuning *();
        void Reset();
        void Attach(EA::Audio::PrimitiveTuning *);
        EA::Audio::PrimitiveTuning * Detach();
        void * * AsPPVoidParam();
        EA::Audio::PrimitiveTuning * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Audio__PrimitiveTuning_) == 0x4, "EA::AutoRefCount_EA__Audio__PrimitiveTuning_ size mismatch vs pre-release PDB");
}
