#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWinProc; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x55e8c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class ICascadeEffect : public EA::COM::IUnknown32
        {
        public:
        enum WinPropId {
                kCascadeEffectPropBegin = 1328218112,
                kCascadeEffectPropDelay = 1328218112,
                kCascadeEffectPropInterval = 1328218113,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWinProc * AsIWinProc() = 0;
            virtual float GetDelay() = 0;
            virtual void SetDelay(float) = 0;
            virtual float GetInterval() = 0;
            virtual void SetInterval(float) = 0;
            ICascadeEffect(const EA::UTFWinControls::ICascadeEffect *);
            ICascadeEffect();
            virtual ~ICascadeEffect();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ICascadeEffect) == 0x4, "EA::UTFWinControls::ICascadeEffect size mismatch vs pre-release PDB");
    }
}
