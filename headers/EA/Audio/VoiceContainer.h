#pragma once
#include "eastl/fixed_vector_rw__audio__core__PlugInConfig_30_0_.h"
#include "eastl/fixed_vector_unsigned_int_30_1_.h"
#include "eastl/fixed_vector_unsigned_int_5_1_.h"
// Generated from App1.pdb TPI stream - type_index=0xa3ff, size=0x950
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class PlugIn;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class Voice;
        }
    }
}

#include "EA/Audio/VoiceContainer_tBinding.h"
#include "eastl/fixed_vector_EA__Audio__VoiceContainer__tBinding_50_0_.h"
namespace EA {
namespace Audio {
class VoiceContainer
        {
        public:
        typedef EA::Audio::VoiceContainer_tBinding tBinding;
            static const unsigned int kMaxDSPPlugins;  // static const/member (value not captured)
            static const unsigned int kMaxAttributeBindings;  // static const/member (value not captured)
            rw::audio::core::Voice * mpVoice;  // 0x0
            rw::audio::core::PlugIn * * mppPlugins;  // 0x4
            eastl::fixed_vector_rw__audio__core__PlugInConfig_30_0_ mPlugInChain;  // 0x8
            eastl::fixed_vector_EA__Audio__VoiceContainer__tBinding_50_0_ mBindings;  // 0x180
            eastl::fixed_vector_unsigned_int_5_1_ mSendIds;  // 0x898
            eastl::fixed_vector_unsigned_int_30_1_ mPluginIds;  // 0x8c0
            bool8 mbCreated;  // 0x94c
            bool8 mbConnected;  // 0x94d
            VoiceContainer(const EA::Audio::VoiceContainer *);
            VoiceContainer();
            ~VoiceContainer();
            void CommitBoundProperties();
            bool8 HasPropertyBinding(unsigned int);
            bool8 SetProperty(unsigned int, float);
            bool8 GetProperty(unsigned int, float *);
            void ResetProperty(unsigned int);
            void MaskPluginBindings(unsigned int *, unsigned int);
            bool8 AddPropertyBinding(unsigned int, unsigned int, unsigned int, int, float *);
            void RemovePropertyBinding(unsigned int);
            unsigned int FindPluginIndex(unsigned int);
            rw::audio::core::PlugIn * FindPlugin(unsigned int);
            unsigned int FindPluginIndexById(unsigned int);
            rw::audio::core::PlugIn * FindPluginById(unsigned int);
            bool8 Create(unsigned char);
            void Destroy();
            bool8 Connect();
            bool8 Disconnect();
            bool8 Reconnect();
            bool8 ConnectToMasteringVoice(rw::audio::core::PlugIn *);
            bool8 DisconnectFromMasteringVoice(rw::audio::core::PlugIn *);
            bool8 ConnectToSubmix(unsigned int, rw::audio::core::PlugIn *);
            bool8 DisconnectFromSubmix(unsigned int, rw::audio::core::PlugIn *);
            void SetLastSend(unsigned int);
            bool8 Created();
            bool8 Connected();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(VoiceContainer) == 0x950, "EA::Audio::VoiceContainer size mismatch vs pre-release PDB");
    }
}
