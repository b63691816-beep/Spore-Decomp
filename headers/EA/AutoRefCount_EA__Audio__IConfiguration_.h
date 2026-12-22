#pragma once
// Generated from App1.pdb TPI stream - type_index=0xa601, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class IConfiguration;
    }
}

namespace EA {
    class AutoRefCount_EA__Audio__IConfiguration_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Audio::IConfiguration * mpObject;  // 0x0
        AutoRefCount_EA__Audio__IConfiguration_(EA::Audio::IConfiguration *, EA::AutoRefCount_EA__Audio__IConfiguration_::NoAddRef);
        AutoRefCount_EA__Audio__IConfiguration_(const EA::AutoRefCount_EA__Audio__IConfiguration_ *);
        AutoRefCount_EA__Audio__IConfiguration_(EA::Audio::IConfiguration *);
        AutoRefCount_EA__Audio__IConfiguration_();
        ~AutoRefCount_EA__Audio__IConfiguration_();
        EA::AutoRefCount_EA__Audio__IConfiguration_ * operator=(EA::Audio::IConfiguration *);
        EA::Audio::IConfiguration * operator*();
        EA::Audio::IConfiguration * operator->();
        operator EA::Audio::IConfiguration *();
        void Reset();
        void Attach(EA::Audio::IConfiguration *);
        EA::Audio::IConfiguration * Detach();
        void * * AsPPVoidParam();
        EA::Audio::IConfiguration * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Audio__IConfiguration_) == 0x4, "EA::AutoRefCount_EA__Audio__IConfiguration_ size mismatch vs pre-release PDB");
}
