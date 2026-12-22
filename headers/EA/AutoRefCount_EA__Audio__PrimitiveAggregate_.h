#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5a67e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class PrimitiveAggregate;
    }
}

namespace EA {
    class AutoRefCount_EA__Audio__PrimitiveAggregate_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Audio::PrimitiveAggregate * mpObject;  // 0x0
        AutoRefCount_EA__Audio__PrimitiveAggregate_(EA::Audio::PrimitiveAggregate *, EA::AutoRefCount_EA__Audio__PrimitiveAggregate_::NoAddRef);
        AutoRefCount_EA__Audio__PrimitiveAggregate_(const EA::AutoRefCount_EA__Audio__PrimitiveAggregate_ *);
        AutoRefCount_EA__Audio__PrimitiveAggregate_(EA::Audio::PrimitiveAggregate *);
        AutoRefCount_EA__Audio__PrimitiveAggregate_();
        ~AutoRefCount_EA__Audio__PrimitiveAggregate_();
        EA::AutoRefCount_EA__Audio__PrimitiveAggregate_ * operator=(EA::Audio::PrimitiveAggregate *);
        EA::Audio::PrimitiveAggregate * operator*();
        EA::Audio::PrimitiveAggregate * operator->();
        operator EA::Audio::PrimitiveAggregate *();
        void Reset();
        void Attach(EA::Audio::PrimitiveAggregate *);
        EA::Audio::PrimitiveAggregate * Detach();
        void * * AsPPVoidParam();
        EA::Audio::PrimitiveAggregate * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Audio__PrimitiveAggregate_) == 0x4, "EA::AutoRefCount_EA__Audio__PrimitiveAggregate_ size mismatch vs pre-release PDB");
}
