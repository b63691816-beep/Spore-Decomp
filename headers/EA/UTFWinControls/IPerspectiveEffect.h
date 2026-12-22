#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWinProc; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x56865, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IPerspectiveEffect : public EA::COM::IUnknown32
        {
        public:
        enum WinPropId {
                kPerspectiveEffectPropBegin = 1328283920,
                kPerspectiveEffectPropNear = 1328283920,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWinProc * AsIWinProc() = 0;
            virtual float GetNear() = 0;
            virtual void SetNear(float) = 0;
            IPerspectiveEffect(const EA::UTFWinControls::IPerspectiveEffect *);
            IPerspectiveEffect();
            virtual ~IPerspectiveEffect();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IPerspectiveEffect) == 0x4, "EA::UTFWinControls::IPerspectiveEffect size mismatch vs pre-release PDB");
    }
}
