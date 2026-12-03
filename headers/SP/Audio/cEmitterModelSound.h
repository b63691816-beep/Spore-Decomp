#pragma once
#include "EA/Audio/ResponseCurve.h"
#include "EA/ResourceMan/Key.h"
namespace EA { namespace Audio { class IConfiguration; }}
namespace EA { namespace Audio { class IEmitter; }}
#include "EA/Audio/IEmitter.h"
#include "EA/Audio/ITickable.h"
#include "EA/Audio/LerpT_float_.h"
#include "EA/AutoRefCount_EA__Audio__IConfiguration_.h"
#include "EA/AutoRefCount_EA__Audio__IEmitter_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x5b574, size=0xe00
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResponseCurve;
    }
}
namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    namespace Audio {
        class cEmitterModelSound : public EA::Audio::ITickable, public EA::Audio::IEmitter, public EA::RefCountTemplate_int_
        {
        public:
        enum __unnamed {
                kFlagInitialized = 1,
                kFlagAddedToTick = 2,
                kFlagIsStarted = 64,
                kFlagStopRequested = 128,
                kFlagAttenuate = 256,
            };
            cEmitterModelSound(const SP::Audio::cEmitterModelSound *);
            cEmitterModelSound();
            virtual ~cEmitterModelSound();
            virtual int AddRef();
            virtual int Release();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual bool8 Create();
            virtual bool8 Start(double);
            virtual bool8 Stop();
            virtual void Tick(float, float);
            virtual bool8 Pause(bool8);
            virtual bool8 Paused();
            virtual void SetId(unsigned int);
            virtual bool8 SetProperty(unsigned int, float, bool8);
            virtual bool8 GetProperty(unsigned int, float *);
            virtual void SetConfiguration(EA::Audio::IConfiguration *);
            virtual void SetName(const char *);
            virtual bool8 SetData(unsigned int, const void *, unsigned int);
            virtual void SetKey(const EA::ResourceMan::Key *);
            virtual void EnableAttenuation(bool8);
            virtual float ComputeGainAttenuation(float, float, float, float);
            virtual void ReadTuningValues();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
        protected:
            bool8 CreateEmitter(unsigned int, unsigned int, EA::Audio::IEmitter * *);
            unsigned int SetFlag(unsigned int, bool8);
            bool8 TestFlag(unsigned int);
            EA::AutoRefCount_EA__Audio__IEmitter_ mpEmitter1;  // 0x10
            EA::AutoRefCount_EA__Audio__IEmitter_ mpEmitter2;  // 0x14
            bool8 mbPaused;  // 0x18
            EA::ResourceMan::Key mKey;  // 0x1c
            unsigned int mId;  // 0x28
            unsigned int mFlags;  // 0x2c
            EA::AutoRefCount_EA__Audio__IConfiguration_ mConfiguration;  // 0x30
            float mSpeed;  // 0x34
            float mExternalGain;  // 0x38
            float mExternalPitch;  // 0x3c
            float mLerpGainTime1;  // 0x40
            float mLerpPitchTime1;  // 0x44
            float mLerpGainTime2;  // 0x48
            float mLerpPitchTime2;  // 0x4c
            EA::Audio::ResponseCurve mCurveSpeedToGain1;  // 0x50
            EA::Audio::ResponseCurve mCurveSpeedToPitch1;  // 0x3b0
            EA::Audio::ResponseCurve mCurveSpeedToGain2;  // 0x710
            EA::Audio::ResponseCurve mCurveSpeedToPitch2;  // 0xa70
            EA::Audio::LerpT_float_ mLerpGain1;  // 0xdd0
            EA::Audio::LerpT_float_ mLerpPitch1;  // 0xddc
            EA::Audio::LerpT_float_ mLerpGain2;  // 0xde8
            EA::Audio::LerpT_float_ mLerpPitch2;  // 0xdf4
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEmitterModelSound) == 0xe00, "SP::Audio::cEmitterModelSound size mismatch vs pre-release PDB");
    }
}
