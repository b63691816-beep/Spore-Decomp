#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5a525, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResourceVoiceTemplate;
    }
}

namespace EA {
    class AutoRefCount_EA__Audio__ResourceVoiceTemplate_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Audio::ResourceVoiceTemplate * mpObject;  // 0x0
        AutoRefCount_EA__Audio__ResourceVoiceTemplate_(EA::Audio::ResourceVoiceTemplate *, EA::AutoRefCount_EA__Audio__ResourceVoiceTemplate_::NoAddRef);
        AutoRefCount_EA__Audio__ResourceVoiceTemplate_(const EA::AutoRefCount_EA__Audio__ResourceVoiceTemplate_ *);
        AutoRefCount_EA__Audio__ResourceVoiceTemplate_(EA::Audio::ResourceVoiceTemplate *);
        AutoRefCount_EA__Audio__ResourceVoiceTemplate_();
        ~AutoRefCount_EA__Audio__ResourceVoiceTemplate_();
        EA::AutoRefCount_EA__Audio__ResourceVoiceTemplate_ * operator=(EA::Audio::ResourceVoiceTemplate *);
        EA::Audio::ResourceVoiceTemplate * operator*();
        EA::Audio::ResourceVoiceTemplate * operator->();
        operator EA::Audio::ResourceVoiceTemplate *();
        void Reset();
        void Attach(EA::Audio::ResourceVoiceTemplate *);
        EA::Audio::ResourceVoiceTemplate * Detach();
        void * * AsPPVoidParam();
        EA::Audio::ResourceVoiceTemplate * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Audio__ResourceVoiceTemplate_) == 0x4, "EA::AutoRefCount_EA__Audio__ResourceVoiceTemplate_ size mismatch vs pre-release PDB");
}
