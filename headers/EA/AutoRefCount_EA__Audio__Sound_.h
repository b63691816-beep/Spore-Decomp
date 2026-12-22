#pragma once
// Generated from App1.pdb TPI stream - type_index=0xb76b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Sound;
    }
}

namespace EA {
    class AutoRefCount_EA__Audio__Sound_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Audio::Sound * mpObject;  // 0x0
        AutoRefCount_EA__Audio__Sound_(EA::Audio::Sound *, EA::AutoRefCount_EA__Audio__Sound_::NoAddRef);
        AutoRefCount_EA__Audio__Sound_(const EA::AutoRefCount_EA__Audio__Sound_ *);
        AutoRefCount_EA__Audio__Sound_(EA::Audio::Sound *);
        AutoRefCount_EA__Audio__Sound_();
        ~AutoRefCount_EA__Audio__Sound_();
        EA::AutoRefCount_EA__Audio__Sound_ * operator=(EA::Audio::Sound *);
        EA::Audio::Sound * operator*();
        EA::Audio::Sound * operator->();
        operator EA::Audio::Sound *();
        void Reset();
        void Attach(EA::Audio::Sound *);
        EA::Audio::Sound * Detach();
        void * * AsPPVoidParam();
        EA::Audio::Sound * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Audio__Sound_) == 0x4, "EA::AutoRefCount_EA__Audio__Sound_ size mismatch vs pre-release PDB");
}
