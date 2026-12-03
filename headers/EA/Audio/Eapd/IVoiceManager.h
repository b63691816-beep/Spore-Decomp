#pragma once
#include "EA/Audio/Eapd/InstanceInfo.h"
#include "EA/Audio/Eapd/Symbol.h"
namespace EA { namespace Audio { namespace Eapd { class IVoiceParameterIterator; }}}
// Generated from App1.pdb TPI stream - type_index=0x5b428, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class IVoiceManager
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                virtual ~IVoiceManager();
                static bool8 GetSndPlayerParams(EA::Audio::Eapd::Symbol, void * *, char *, unsigned int);
                static bool8 ReleaseSndPlayerParams(void *);
                virtual double GetSystemTime() = 0;
                virtual bool8 StartVoice(EA::Audio::Eapd::Symbol, double, EA::Audio::Eapd::IVoiceParameterIterator *, EA::Audio::Eapd::InstanceInfo, unsigned int *) = 0;
                virtual bool8 StopVoice(unsigned int) = 0;
                virtual bool8 PauseVoice(unsigned int, bool8) = 0;
                virtual bool8 GetVoice(EA::Audio::Eapd::Symbol, unsigned int *) = 0;
                virtual bool8 UpdateVoiceParameter(unsigned int, EA::Audio::Eapd::Symbol, EA::Audio::Eapd::Symbol) = 0;
                virtual bool8 UpdateVoiceParameter(unsigned int, EA::Audio::Eapd::Symbol, float) = 0;
                virtual bool8 IsVoicePlaying(unsigned int) = 0;
                IVoiceManager(const EA::Audio::Eapd::IVoiceManager *);
                IVoiceManager();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(IVoiceManager) == 0x4, "EA::Audio::Eapd::IVoiceManager size mismatch vs pre-release PDB");
        }
    }
}
