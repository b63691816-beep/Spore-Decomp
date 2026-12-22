#pragma once
namespace EA { namespace Audio { namespace Eapd { class Allocator; }}}
namespace EA { namespace GameTalk { class GameTalkMessage; }}
#include "EA/Audio/Eapd/AllocatorMixin.h"
#include "EA/Audio/Eapd/IInputListener.h"
#include "EA/Audio/Eapd/ITask.h"
#include "EA/Audio/Eapd/hash_map_unsigned_int_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int___.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c6b5, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class IVoiceManager;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace EapdTalk {
            class EapdTalkManager : public EA::Audio::Eapd::AllocatorMixin, public EA::Audio::Eapd::ITask, public EA::Audio::Eapd::IInputListener
            {
            public:
                EapdTalkManager(const EA::Audio::EapdTalk::EapdTalkManager *);
                EapdTalkManager(EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::IVoiceManager *);
                virtual ~EapdTalkManager();
                bool8 Init();
                bool8 Shutdown();
                virtual void Update(double);
                virtual bool8 UpdateParameter(unsigned int, const char *);
                virtual bool8 UpdateParameter(unsigned int, float);
                virtual bool8 SendEvent(unsigned int);
            private:
                double GetVoiceStartTime(double, double);
                static void MessageHandler(EA::GameTalk::GameTalkMessage *);
                void ToolConnected(EA::GameTalk::GameTalkMessage *);
                void ClearInputs(EA::GameTalk::GameTalkMessage *);
                void RegisterInput(EA::GameTalk::GameTalkMessage *);
                void UnregisterInput(EA::GameTalk::GameTalkMessage *);
                void StartVoice(EA::GameTalk::GameTalkMessage *);
                void StopVoice(EA::GameTalk::GameTalkMessage *);
                void PauseVoice(EA::GameTalk::GameTalkMessage *);
                void GetVoice(EA::GameTalk::GameTalkMessage *);
                void UpdateVoiceParameter(EA::GameTalk::GameTalkMessage *);
                EA::Audio::Eapd::hash_map_unsigned_int_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int___ mVoiceMap;  // 0x8
                EA::Audio::Eapd::hash_map_unsigned_int_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int___ mInputMap;  // 0x30
                EA::Audio::Eapd::IVoiceManager * mVoiceManager;  // 0x58
                double mdToolSyncTime;  // 0x60
                double mdVoiceSyncTime;  // 0x68
                float mfMaximumDrift;  // 0x70
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(EapdTalkManager) == 0x78, "EA::Audio::EapdTalk::EapdTalkManager size mismatch vs pre-release PDB");
        }
    }
}
