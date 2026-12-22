#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/Stopwatch.h"
namespace EA { namespace UTFWin { class IWinProc; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWin { class Transform; }}
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWinControls/IBiStateEffect.h"
// Generated from App1.pdb TPI stream - type_index=0x3ba4c, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}

namespace EA {
    namespace UTFWinControls {
        class BiStateEffect : public EA::UTFWin::CustomWinProc, public EA::UTFWinControls::IBiStateEffect
        {
        public:
        enum StateTargetFlags {
                kStateTargetNone = 0,
                kStateTargetTransform = 1,
                kStateTargetAll = -1,
            };
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            BiStateEffect(const EA::UTFWinControls::BiStateEffect *);
            BiStateEffect();
            virtual ~BiStateEffect();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual int GetPriority();
            virtual unsigned int GetEventMask();
            virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
            virtual EA::UTFWin::IWinProc * AsIWinProc();
            virtual float GetDuration();
            virtual void SetDuration(float);
            virtual EA::UTFWinControls::IBiStateEffect::TriggerType GetTrigger();
            virtual void SetTrigger(EA::UTFWinControls::IBiStateEffect::TriggerType);
            virtual EA::UTFWinControls::IBiStateEffect::InterpolationType GetInterpolationType();
            virtual void SetInterpolationType(EA::UTFWinControls::IBiStateEffect::InterpolationType);
            virtual void GetEaseTimes(float *, float *);
            virtual void SetEaseTimes(float, float);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
        protected:
            virtual unsigned int GetStateTargets();
            virtual void Update(EA::UTFWin::IWindow *, float);
            virtual void UpdateTransform(EA::UTFWin::IWindow *, EA::UTFWin::Transform *, float);
            void ChangeTargetParam(EA::UTFWin::IWindow *, bool8);
            float Ease(float);
            void UpdateTickMask(bool8);
            float mDuration;  // 0x10
            EA::Stopwatch mTimer;  // 0x18
            unsigned int mTrigger;  // 0x30
            unsigned int mInterpolationType;  // 0x34
            float mEaseInTime;  // 0x38
            float mEaseOutTime;  // 0x3c
            float mDamping;  // 0x40
            float mTargetParam;  // 0x44
            float mPreviousParam;  // 0x48
            float mCurrentParam;  // 0x4c
            bool8 mbEffectTestStarted;  // 0x50
            unsigned int mTickMask;  // 0x54
            EA::UTFWin::IWindow * mpMyWindow;  // 0x58
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(BiStateEffect) == 0x60, "EA::UTFWinControls::BiStateEffect size mismatch vs pre-release PDB");
    }
}
