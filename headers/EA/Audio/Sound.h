#pragma once
#include "EA/Audio/ConfigurationAggregate.h"
#include "EA/Audio/Envelope.h"
#include "EA/Audio/ResponseCurve.h"
namespace EA { namespace Audio { class CommandQueue; }}
namespace EA { namespace Audio { class IConfiguration; }}
namespace EA { namespace Audio { class IPrimitive; }}
namespace EA { namespace Audio { class PrimitiveTuning; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Audio/IMixable.h"
#include "EA/Audio/ITickable.h"
#include "eastl/intrusive_list_node.h"
#include "EA/Audio/LerpT_float_.h"
#include "EA/AutoRefCount_EA__Audio__IEmitter_.h"
#include "EA/AutoRefCount_EA__Audio__IPrimitive_.h"
#include "EA/AutoRefCount_EA__Audio__Playlist_.h"
#include "EA/AutoRefCount_EA__Audio__PrimitiveRegister_.h"
#include "EA/AutoRefCount_EA__Audio__ResourceInstrumentBank_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/bitset_32_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveRegister__20_21_1_eastl___1fab435f.h"
#include "eastl/fixed_hash_map_unsigned_int_float_20_21_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_.h"
#include "eastl/fixed_vector_EA__Audio__PrimitiveRegister___40_1_.h"
#include "eastl/fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____20_1_.h"
#include "eastl/fixed_vector_unsigned_int_10_1_.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive___.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0xa70a, size=0x1458
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ConfigurationAggregate;
    }
}
namespace EA {
    namespace Audio {
        class Envelope;
    }
}
namespace EA {
    namespace Audio {
        class ResponseCurve;
    }
}

namespace EA {
    namespace Audio {
        class Sound : public EA::Audio::ITickable, public EA::Audio::IMixable, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___, public eastl::intrusive_list_node
        {
        public:
        enum eStopReason {
                kStopReasonCompleted = 0,
                kStopReasonAborted = 1,
                kStopReasonRequested = 2,
                kStopReasonRequestedInternal = 3,
                kStopReasonError = 4,
            };
        enum __unnamed {
                kPolyphonyModeBlock = -293386320,
                kPolyphonyModeSteal = 1433397862,
            };
            Sound(const EA::Audio::Sound *);
            Sound();
            virtual ~Sound();
            virtual int AddRef();
            virtual int Release();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual bool8 Start(double);
            virtual bool8 Stop(EA::Audio::Sound::eStopReason, bool8);
            virtual int Pause(bool8, unsigned int, float, bool8);
            virtual bool8 Paused(unsigned int, bool8);
            virtual bool8 PausedIgnoring(unsigned int);
            virtual bool8 Stopped();
            virtual void SetConfiguration(EA::Audio::IConfiguration *);
            virtual EA::Audio::IConfiguration * Configuration();
            virtual bool8 ConfigureSound();
            virtual bool8 UsesConfiguration(unsigned int);
            virtual bool8 IsMemberOf(unsigned int);
            virtual const char * NameOfSound();
            virtual const char * NameOfSample();
            virtual void SetSoundId(unsigned int);
            virtual unsigned int GetSoundId();
            virtual unsigned int SampleId();
            virtual double StartTime();
            virtual void SetInstanceId(unsigned int);
            virtual unsigned int GetInstanceId();
            virtual bool8 HasInstanceId();
            bool8 TestFlag(int);
            void SetFlag(int);
            void ResetFlag(int);
            unsigned int PositionFlags();
            virtual void CalculateDistanceToListener();
            virtual float AttenuatedGain();
            bool8 IsLooped();
            void SetIs3d(bool8);
            bool8 Is3d();
            float Priority();
            unsigned int PolyphonyMode();
            unsigned int PolyphonyCap();
            const rw::math::fpu::Vector3Template_float_0_ * Position();
            EA::Audio::Sound::eStopReason StopReason();
            unsigned int Codec();
            unsigned int Type();
            float ElapsedTime();
            float Completion();
            virtual void Tick(float, float);
            virtual unsigned int MixId();
            virtual void SetProperty(unsigned int, float, bool8);
            virtual bool8 HasProperty(unsigned int);
            virtual bool8 GetProperty(unsigned int, float *);
            virtual void SetData(unsigned int, const void *, unsigned int);
            static float L2DB(float);
            static float DB2L(float);
        protected:
            virtual float RunningAttenuation();
            virtual bool8 CreateEmitter();
            virtual bool8 StartEmitter();
            virtual void ConfigurePrimitives();
            virtual void UpdatePropertiesFromPrimitives(bool8);
            virtual bool8 ConnectPrimitive(unsigned int, EA::Audio::IPrimitive *);
            virtual void DisconnectPrimitive(unsigned int, EA::Audio::IPrimitive *);
            virtual void CommitAllProperties();
            virtual void RequestStop(EA::Audio::Sound::eStopReason, bool8);
            virtual float DistanceToListener();
            virtual bool8 ShouldPauseForLowGain(float);
            virtual bool8 FinalStop();
            virtual bool8 ConfigureNote();
            virtual void ReleaseRegisterPrimitives();
            virtual void SetPropertyInternal(unsigned int, float, bool8);
            virtual void TickInternal(float, float, bool8);
            virtual void SubscribeToGroupsFromSymbol(const char *);
            virtual void UnsubscribeFromGroupsFromSymbol(const char *);
            virtual float ComputeGainAttenuation(float, float, float, float);
            virtual bool8 GetPropertyInternal(unsigned int, float *);
            virtual bool8 ConstructPrimitivesFromPrimHashArray();
            virtual void Route(unsigned int, unsigned int, EA::Audio::PrimitiveTuning *);
            virtual void PostDebugInfo();
            virtual void AddDebugInfo(EA::Audio::CommandQueue *);
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x18
            eastl::basic_string_char_eastl__allocator_ mSampleName;  // 0x28
            unsigned int mSoundId;  // 0x38
            unsigned int mInstanceId;  // 0x3c
            unsigned int mSampleId;  // 0x40
            EA::AutoRefCount_EA__Audio__IEmitter_ mpEmitter;  // 0x44
            float mDistanceToListener;  // 0x48
            float mRolloff;  // 0x4c
            float mMinDistance;  // 0x50
            float mMaxDistance;  // 0x54
            float mGain;  // 0x58
            float mMaxGainChange;  // 0x5c
            float mAttenuatedGain;  // 0x60
            float mEffectiveGain;  // 0x64
            float mPauseGain;  // 0x68
            float mPriority;  // 0x6c
            float mWetLevel;  // 0x70
            float mLowPassCutoff;  // 0x74
            float mHighPassCutoff;  // 0x78
            float mDopplerPitch;  // 0x7c
            float mRandomPitch;  // 0x80
            float mPitch;  // 0x84
            float mAverageSpeed;  // 0x88
            float mLastPitch;  // 0x8c
            bool8 mbHardStop;  // 0x90
            bool8 mbIsLooped;  // 0x91
            unsigned int mPickupIndex;  // 0x94
            rw::math::fpu::Vector3Template_float_0_ mPosition;  // 0x98
            rw::math::fpu::Vector3Template_float_0_ mLastDopplerPosition;  // 0xa4
            unsigned char mPositionFlags;  // 0xb0
            EA::Audio::Sound::eStopReason mStopReason;  // 0xb4
            unsigned int mEmitterType;  // 0xb8
            EA::Audio::ConfigurationAggregate mConfiguration;  // 0xbc
            eastl::fixed_hash_map_unsigned_int_float_20_21_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mPropertySet;  // 0xd0
            EA::AutoRefCount_EA__Audio__Playlist_ mpPlaylist;  // 0x2b0
            EA::AutoRefCount_EA__Audio__ResourceInstrumentBank_ mpInstrumentBank;  // 0x2b4
            eastl::fixed_vector_unsigned_int_10_1_ mGroups;  // 0x2b8
            unsigned int mSubmixId;  // 0x2f4
            float mElapsedTime;  // 0x2f8
            float mStartDelayTime;  // 0x2fc
            float mSamplePosition;  // 0x300
            unsigned int mPolyphonyCap;  // 0x304
            unsigned int mPolyphonyMode;  // 0x308
            eastl::fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____20_1_ mPrimitives;  // 0x30c
            eastl::fixed_vector_EA__Audio__PrimitiveRegister___40_1_ mRegisters;  // 0x3c0
            eastl::fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveRegister__20_21_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mRouterMap;  // 0x474
            EA::Audio::Envelope mEnvelope;  // 0x654
            double mSampleStartTime;  // 0x688
            float mDuration;  // 0x690
            bool8 mbPreFade;  // 0x694
            bool8 mbLoopPlaylist;  // 0x695
            unsigned int mCodec;  // 0x698
            unsigned int mType;  // 0x69c
            eastl::bitset_32_ mFlags;  // 0x6a0
            EA::Audio::ResponseCurve mAtmosphericResponse;  // 0x6a4
            EA::Audio::ResponseCurve mAtmosphericHiPassResponse;  // 0xa04
            EA::Audio::ResponseCurve mWetLevelResponse;  // 0xd64
            EA::Audio::ResponseCurve mDopplerResponse;  // 0x10c4
            int mPauseCount;  // 0x1424
            static const int kMaxPauseCounts;  // static const/member (value not captured)
            unsigned char mPauseCounts[8];  // 0x1428
            unsigned int mNumPauseCounters;  // 0x1430
            EA::Audio::LerpT_float_ mPauseFader;  // 0x1434
            eastl::basic_string_char_eastl__allocator_ mSendName;  // 0x1440
            int mPerformanceLevel;  // 0x1450
            bool8 mbEnableDebug;  // 0x1454
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Sound) == 0x1458, "EA::Audio::Sound size mismatch vs pre-release PDB");
    }
}
