#pragma once
#include "eastl/allocator.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/Audio/VoiceContainer.h"
#include "EA/ResourceMan/Key.h"
#include "rw/audio/core/BitGetter.h"
namespace EA { namespace Audio { class IConfiguration; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Audio/IEmitter.h"
#include "EA/Audio/ITickable.h"
#include "EA/AutoRefCount_EA__Audio__IConfiguration_.h"
#include "EA/AutoRefCount_EA__Audio__ResourceBinaryCacheable_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/bitset_8_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5a576, size=0xd90
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResponseCurve;
    }
}
namespace EA {
    namespace Audio {
        class VoiceContainer;
    }
}
namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class BitGetter;
        }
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
        class EmitterSndPlayer : public EA::Audio::IEmitter, public EA::Audio::ITickable, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        public:
        enum __unnamed {
                kModifiedGain = 0,
                kModifiedPitch = 1,
                kModifiedTimeInvariantPitch = 2,
                kModifiedMinDistance = 3,
                kModifiedMaxDistance = 4,
                kModifiedRolloff = 5,
                kModifiedGainAttenuation = 6,
                kModifiedWetLevel = 7,
                kModifiedMax = 8,
            };
            EmitterSndPlayer(const EA::Audio::EmitterSndPlayer *);
            EmitterSndPlayer();
            virtual ~EmitterSndPlayer();
            virtual int AddRef();
            virtual int Release();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual bool8 Create();
            virtual bool8 Start(double);
            virtual bool8 Stop();
            virtual bool8 Pause(bool8);
            virtual bool8 Paused();
            virtual void SetId(unsigned int);
            virtual void SetKey(const EA::ResourceMan::Key *);
            virtual bool8 SetProperty(unsigned int, float, bool8);
            virtual bool8 GetProperty(unsigned int, float *);
            virtual bool8 SetData(unsigned int, const void *, unsigned int);
            virtual void SetConfiguration(EA::Audio::IConfiguration *);
            virtual void SetName(const char *);
            virtual void Tick(float, float);
        protected:
            virtual bool8 Load();
            virtual bool8 CreateVoice();
            virtual bool8 DestroyVoice();
            virtual bool8 CommitPitch(float);
            virtual bool8 CommitGain(float);
            virtual bool8 CommitPosition(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual bool8 CommitTimeInvariantPitch(float);
            virtual void EnableAttenuation(bool8);
            virtual float ComputeGainAttenuation(float, float, float, float);
            virtual void ReadTuningValues();
            virtual void UpdateParameters(float, bool8);
            virtual void FinalStop();
            virtual void UpdateDistance(float);
            virtual void UpdatePerformanceLevel(int);
            EA::Audio::ResponseCurve mAttenuationCurve;  // 0x10
            EA::AutoRefCount_EA__Audio__IConfiguration_ mConfiguration;  // 0x370
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x374
            EA::AutoRefCount_EA__Audio__ResourceBinaryCacheable_ mpResource;  // 0x384
            EA::AutoRefCount_EA__Audio__ResourceBinaryCacheable_ mpSeekTable;  // 0x388
            bool8 mbIsStreamed;  // 0x38c
            EA::Audio::VoiceContainer mVoiceContainer;  // 0x390
            unsigned int mStopCommandTimeStamp;  // 0xce0
            EA::ResourceMan::Key mKey;  // 0xce4
            eastl::basic_string_wchar_t_eastl__allocator_ mFilename;  // 0xcf0
            unsigned int mId;  // 0xd00
            int mNumChannels;  // 0xd04
            unsigned int mStreamPoolGuid;  // 0xd08
            double mStartTime;  // 0xd10
            unsigned int mPickupIndex;  // 0xd18
            int mPerformanceLevel;  // 0xd1c
            bool8 mbPaused;  // 0xd20
            bool8 mbPauseChanged;  // 0xd21
            float mPitch;  // 0xd24
            float mGain;  // 0xd28
            float mWetLevel;  // 0xd2c
            rw::math::fpu::Vector3Template_float_0_ mPosition;  // 0xd30
            float mRolloff;  // 0xd3c
            float mMinDistance;  // 0xd40
            float mMaxDistance;  // 0xd44
            float mGainAttenuation;  // 0xd48
            float mEffectiveGain;  // 0xd4c
            float mTimeInvariantPitch;  // 0xd50
            float mSeekTime;  // 0xd54
            float mSampleLength;  // 0xd58
            float mCodec;  // 0xd5c
            rw::audio::core::PlugIn * mpPluginSndPlayer;  // 0xd60
            rw::audio::core::PlugIn * mpPluginResampler;  // 0xd64
            rw::audio::core::PlugIn * mpPluginSend;  // 0xd68
            rw::audio::core::PlugIn * mpPluginTimeStretch;  // 0xd6c
            rw::audio::core::PlugIn * mpPluginAiffWriter;  // 0xd70
            rw::audio::core::PlugIn * mpPluginPause;  // 0xd74
            unsigned int mFlags;  // 0xd78
            eastl::bitset_8_ mModified;  // 0xd7c
            unsigned int SetFlag(unsigned int, bool8);
            bool8 TestFlag(unsigned int);
            rw::audio::core::BitGetter mBitGetter;  // 0xd80
            void * mpSampleData;  // 0xd88
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(EmitterSndPlayer) == 0xd90, "EA::Audio::EmitterSndPlayer size mismatch vs pre-release PDB");
    }
}
