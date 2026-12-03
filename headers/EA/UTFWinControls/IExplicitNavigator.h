#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x560d4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IExplicitNavigator : public EA::COM::IUnknown32
        {
        public:
        enum WinPropId {
                kExplicitNavigatorPropBegin = 797376512,
                kExplicitNavigatorPropNavTarget = 797376512,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWindow * GetTarget() = 0;
            virtual void SetTarget(EA::UTFWin::IWindow *) = 0;
            IExplicitNavigator(const EA::UTFWinControls::IExplicitNavigator *);
            IExplicitNavigator();
            virtual ~IExplicitNavigator();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IExplicitNavigator) == 0x4, "EA::UTFWinControls::IExplicitNavigator size mismatch vs pre-release PDB");
    }
}
