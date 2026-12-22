#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWinProc; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0xf9ca, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IBiStateEffect : public EA::COM::IUnknown32
        {
        public:
        enum WinPropId {
                kBiStateEffectPropBegin = 1328218112,
                kBiStateEffectPropDuration = 1328218112,
                kBiStateEffectPropTrigger = 1328218113,
                kBiStateEffectPropInterpolationType = 1328218114,
                kBiStateEffectPropEaseInTime = 1328218115,
                kBiStateEffectPropEaseOutTime = 1328218116,
                kBiStateEffectPropDamping = 1328218117,
            };
        enum TriggerType {
                kVisible = 0,
                kInvisible = 1,
                kEnabled = 2,
                kDisabled = 3,
                kMouseFocus = 4,
                kKeyFocus = 5,
                kAnyFocus = 6,
                kNoMouseFocus = 7,
                kNoKeyFocus = 8,
                kNoFocus = 9,
                kButtonSelected = 10,
                kButtonUnselected = 11,
            };
        enum InterpolationType {
                kLinear = 0,
                kEaseInOut = 1,
                kDampedSpring = 2,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWinProc * AsIWinProc() = 0;
            virtual float GetDuration() = 0;
            virtual void SetDuration(float) = 0;
            virtual EA::UTFWinControls::IBiStateEffect::TriggerType GetTrigger() = 0;
            virtual void SetTrigger(EA::UTFWinControls::IBiStateEffect::TriggerType) = 0;
            virtual void GetEaseTimes(float *, float *) = 0;
            virtual void SetEaseTimes(float, float) = 0;
            virtual EA::UTFWinControls::IBiStateEffect::InterpolationType GetInterpolationType() = 0;
            virtual void SetInterpolationType(EA::UTFWinControls::IBiStateEffect::InterpolationType) = 0;
            IBiStateEffect(const EA::UTFWinControls::IBiStateEffect *);
            IBiStateEffect();
            virtual ~IBiStateEffect();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IBiStateEffect) == 0x4, "EA::UTFWinControls::IBiStateEffect size mismatch vs pre-release PDB");
    }
}
