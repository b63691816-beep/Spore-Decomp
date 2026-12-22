#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWinProc; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x56831, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IModulateEffect : public EA::COM::IUnknown32
        {
        public:
        enum WinPropId {
                kModulaterEffectPropBegin = 1328283648,
                kModulaterEffectPropColor1 = 1328283648,
                kModulaterEffectPropColor2 = 1328283649,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWinProc * AsIWinProc() = 0;
            virtual void GetColors(unsigned int *, unsigned int *) = 0;
            virtual void SetColors(unsigned int, unsigned int) = 0;
            IModulateEffect(const EA::UTFWinControls::IModulateEffect *);
            IModulateEffect();
            virtual ~IModulateEffect();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IModulateEffect) == 0x4, "EA::UTFWinControls::IModulateEffect size mismatch vs pre-release PDB");
    }
}
