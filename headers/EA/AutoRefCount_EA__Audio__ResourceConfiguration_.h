#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5a541, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResourceConfiguration;
    }
}

namespace EA {
    class AutoRefCount_EA__Audio__ResourceConfiguration_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Audio::ResourceConfiguration * mpObject;  // 0x0
        AutoRefCount_EA__Audio__ResourceConfiguration_(EA::Audio::ResourceConfiguration *, EA::AutoRefCount_EA__Audio__ResourceConfiguration_::NoAddRef);
        AutoRefCount_EA__Audio__ResourceConfiguration_(const EA::AutoRefCount_EA__Audio__ResourceConfiguration_ *);
        AutoRefCount_EA__Audio__ResourceConfiguration_(EA::Audio::ResourceConfiguration *);
        AutoRefCount_EA__Audio__ResourceConfiguration_();
        ~AutoRefCount_EA__Audio__ResourceConfiguration_();
        EA::AutoRefCount_EA__Audio__ResourceConfiguration_ * operator=(EA::Audio::ResourceConfiguration *);
        EA::Audio::ResourceConfiguration * operator*();
        EA::Audio::ResourceConfiguration * operator->();
        operator EA::Audio::ResourceConfiguration *();
        void Reset();
        void Attach(EA::Audio::ResourceConfiguration *);
        EA::Audio::ResourceConfiguration * Detach();
        void * * AsPPVoidParam();
        EA::Audio::ResourceConfiguration * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Audio__ResourceConfiguration_) == 0x4, "EA::AutoRefCount_EA__Audio__ResourceConfiguration_ size mismatch vs pre-release PDB");
}
