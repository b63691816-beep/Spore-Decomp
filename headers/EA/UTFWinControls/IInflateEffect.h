#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWinProc; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0xf9d9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IInflateEffect : public EA::COM::IUnknown32
        {
        public:
        enum WinPropId {
                kInflateEffectPropBegin = 1328283648,
                kInflateEffectPropScale = 1328283648,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWinProc * AsIWinProc() = 0;
            virtual const float GetScale() = 0;
            virtual void SetScale(float) = 0;
            IInflateEffect(const EA::UTFWinControls::IInflateEffect *);
            IInflateEffect();
            virtual ~IInflateEffect();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IInflateEffect) == 0x4, "EA::UTFWinControls::IInflateEffect size mismatch vs pre-release PDB");
    }
}
