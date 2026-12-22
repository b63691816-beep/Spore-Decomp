#pragma once
#include "rw/audio/core/SubMix.h"
#include "EA/Audio/VoiceContainer.h"
namespace EA { namespace Audio { class IPrimitive; }}
namespace EA { namespace Audio { class ResourceConfiguration; }}
#include "EA/Audio/IMixable.h"
#include "EA/Audio/ITickable.h"
#include "EA/AutoRefCount_EA__Audio__IPrimitive_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_rw__audio__core__PlugIn___.h"
#include "eastl/fixed_hash_set_rw__audio__core__PlugIn___50_51_1_eastl__hash_rw__audio__core__PlugIn____ea_6edb4101.h"
#include "eastl/fixed_vector_EA__Audio__PrimitiveRegister___100_1_.h"
#include "eastl/fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____50_1_.h"
#include "eastl/hash_rw__audio__core__PlugIn___.h"
#include "eastl/pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive___.h"
// Generated from App1.pdb TPI stream - type_index=0x5a639, size=0x105c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class VoiceContainer;
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class PlugIn;
        }
    }
}

namespace EA {
    namespace Audio {
        class Submix : public EA::Audio::IMixable, public EA::Audio::ITickable, private EA::RefCountTemplate_int_
        {
        public:
            Submix(const EA::Audio::Submix *);
            Submix();
            bool8 Init(EA::Audio::ResourceConfiguration *);
            bool8 Shutdown();
            unsigned int Id();
            const EA::Audio::VoiceContainer * Voice();
            const char * SendName();
            bool8 ConnectToSubmix(EA::Audio::Submix *);
            bool8 DisconnectFromSubmix();
            bool8 ConnectSendToSubmix(rw::audio::core::PlugIn *);
            bool8 DisconnectSendFromSubmix(rw::audio::core::PlugIn *);
            virtual int AddRef();
            virtual void Tick(float, float);
            virtual int Release();
            virtual unsigned int MixId();
            virtual void SetPerformanceData(int, unsigned int *, unsigned int);
            virtual void SetProperty(unsigned int, float, bool8);
            void SetPropertyInternal(unsigned int, float, bool8);
            virtual bool8 GetProperty(unsigned int, float *);
            virtual bool8 HasProperty(unsigned int);
            virtual bool8 ConnectPrimitive(unsigned int, EA::Audio::IPrimitive *);
            virtual void DisconnectPrimitive(unsigned int, EA::Audio::IPrimitive *);
            bool8 AddSignalTapPackets(void * *, unsigned int);
            bool8 StartSignalTap(unsigned int, unsigned int, void (__near_c *)(void *, void *), void *);
            void StopSignalTap();
            void PostDebugInfo();
            unsigned int SendId();
            const char * Name();
        protected:
            EA::Audio::VoiceContainer mVoiceContainer;  // 0x10
            unsigned int mId;  // 0x960
            unsigned int mSendId;  // 0x964
            eastl::basic_string_char_eastl__allocator_ mSendName;  // 0x968
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x978
            bool8 mbAddedToTick;  // 0x988
            static const unsigned int kMaxPrimitives;  // static const/member (value not captured)
            eastl::fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____50_1_ mPrimitives;  // 0x98c
            static const unsigned int kMaxRegisters;  // static const/member (value not captured)
            eastl::fixed_vector_EA__Audio__PrimitiveRegister___100_1_ mRegisters;  // 0xb30
            rw::audio::core::PlugIn * mpSignalTap;  // 0xcd4
            int mMinPerformanceLevel;  // 0xcd8
            bool8 mbDefaultToMasterIfDisabled;  // 0xcdc
            bool8 mbDisabledForPerformance;  // 0xcdd
            unsigned int mDisconnectTimeStamp;  // 0xce0
            bool8 mbDestroyWhenDisconnected;  // 0xce4
            unsigned int mProcessingStage;  // 0xce8
            eastl::fixed_hash_set_rw__audio__core__PlugIn___50_51_1_eastl__hash_rw__audio__core__PlugIn____eastl__equal_to_rw__audio__core__PlugIn____0_ mSendPlugins;  // 0xcec
            rw::audio::core::SubMix::ConstructorParams mSubmixPluginConstructorParams;  // 0x1058
        public:
            virtual ~Submix();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Submix) == 0x105c, "EA::Audio::Submix size mismatch vs pre-release PDB");
    }
}
