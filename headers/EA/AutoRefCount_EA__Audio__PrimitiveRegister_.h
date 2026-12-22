#pragma once
// Generated from App1.pdb TPI stream - type_index=0xa8fa, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class PrimitiveRegister;
    }
}

namespace EA {
    class AutoRefCount_EA__Audio__PrimitiveRegister_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Audio::PrimitiveRegister * mpObject;  // 0x0
        AutoRefCount_EA__Audio__PrimitiveRegister_(EA::Audio::PrimitiveRegister *, EA::AutoRefCount_EA__Audio__PrimitiveRegister_::NoAddRef);
        AutoRefCount_EA__Audio__PrimitiveRegister_(const EA::AutoRefCount_EA__Audio__PrimitiveRegister_ *);
        AutoRefCount_EA__Audio__PrimitiveRegister_(EA::Audio::PrimitiveRegister *);
        AutoRefCount_EA__Audio__PrimitiveRegister_();
        ~AutoRefCount_EA__Audio__PrimitiveRegister_();
        EA::AutoRefCount_EA__Audio__PrimitiveRegister_ * operator=(EA::Audio::PrimitiveRegister *);
        EA::Audio::PrimitiveRegister * operator*();
        EA::Audio::PrimitiveRegister * operator->();
        operator EA::Audio::PrimitiveRegister *();
        void Reset();
        void Attach(EA::Audio::PrimitiveRegister *);
        EA::Audio::PrimitiveRegister * Detach();
        void * * AsPPVoidParam();
        EA::Audio::PrimitiveRegister * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Audio__PrimitiveRegister_) == 0x4, "EA::AutoRefCount_EA__Audio__PrimitiveRegister_ size mismatch vs pre-release PDB");
}
