#pragma once
#include "EA/Audio/Eapd/InstanceInfo.h"
#include "EA/Audio/Eapd/Symbol.h"
namespace EA { namespace Audio { namespace Eapd { class IVoiceParameterIterator; }}}
#include "EA/Audio/Eapd/IVoiceManager.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__dc773bac.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x5b4db, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cEAPDVoiceManager : public EA::Audio::Eapd::IVoiceManager, public EA::RefCountTemplate_int_
        {
        public:
            cEAPDVoiceManager(const SP::Audio::cEAPDVoiceManager *);
            cEAPDVoiceManager();
            virtual ~cEAPDVoiceManager();
            bool8 Init();
            bool8 Shutdown();
            void RegisterInstanceGroup(unsigned int, unsigned int);
            void UnregisterInstanceGroup(unsigned int);
            virtual double GetSystemTime();
            virtual bool8 StartVoice(EA::Audio::Eapd::Symbol, double, EA::Audio::Eapd::IVoiceParameterIterator *, EA::Audio::Eapd::InstanceInfo, unsigned int *);
            virtual bool8 StopVoice(unsigned int);
            virtual bool8 PauseVoice(unsigned int, bool8);
            virtual bool8 GetVoice(EA::Audio::Eapd::Symbol, unsigned int *);
            virtual bool8 UpdateVoiceParameter(unsigned int, EA::Audio::Eapd::Symbol, EA::Audio::Eapd::Symbol);
            virtual bool8 UpdateVoiceParameter(unsigned int, EA::Audio::Eapd::Symbol, float);
            virtual bool8 IsVoicePlaying(unsigned int);
            virtual int AddRef();
            virtual int Release();
        private:
            eastl::hash_map_unsigned_int_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__EA__Audio__eastl_tag_audio_0_ mInstanceToGroup;  // 0xc
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEAPDVoiceManager) == 0x2c, "SP::Audio::cEAPDVoiceManager size mismatch vs pre-release PDB");
    }
}
