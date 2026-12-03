#pragma once
// Generated from App1.pdb TPI stream - type_index=0xb0e6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResourceBinaryCacheable;
    }
}

namespace EA {
    class AutoRefCount_EA__Audio__ResourceBinaryCacheable_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Audio::ResourceBinaryCacheable * mpObject;  // 0x0
        AutoRefCount_EA__Audio__ResourceBinaryCacheable_(EA::Audio::ResourceBinaryCacheable *, EA::AutoRefCount_EA__Audio__ResourceBinaryCacheable_::NoAddRef);
        AutoRefCount_EA__Audio__ResourceBinaryCacheable_(const EA::AutoRefCount_EA__Audio__ResourceBinaryCacheable_ *);
        AutoRefCount_EA__Audio__ResourceBinaryCacheable_(EA::Audio::ResourceBinaryCacheable *);
        AutoRefCount_EA__Audio__ResourceBinaryCacheable_();
        ~AutoRefCount_EA__Audio__ResourceBinaryCacheable_();
        EA::AutoRefCount_EA__Audio__ResourceBinaryCacheable_ * operator=(EA::Audio::ResourceBinaryCacheable *);
        EA::Audio::ResourceBinaryCacheable * operator*();
        EA::Audio::ResourceBinaryCacheable * operator->();
        operator EA::Audio::ResourceBinaryCacheable *();
        void Reset();
        void Attach(EA::Audio::ResourceBinaryCacheable *);
        EA::Audio::ResourceBinaryCacheable * Detach();
        void * * AsPPVoidParam();
        EA::Audio::ResourceBinaryCacheable * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Audio__ResourceBinaryCacheable_) == 0x4, "EA::AutoRefCount_EA__Audio__ResourceBinaryCacheable_ size mismatch vs pre-release PDB");
}
