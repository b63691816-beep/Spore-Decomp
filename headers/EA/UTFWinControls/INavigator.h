#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWinProc; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x560b0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class INavigator : public EA::COM::IUnknown32
        {
        public:
        enum WinPropId {
                kNavigatorPropBegin = 797310976,
                kNavigatorPropTriggerEvent = 797310976,
                kNavigatorPropFocusFilter = 797310977,
            };
        enum FocusFilter {
                kAny = 0,
                kSelfOnly = 1,
                kChildrenOnly = 2,
                kDescendentsOnly = 3,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWinProc * AsIWinProc() = 0;
            virtual unsigned int GetTriggerEvent() = 0;
            virtual void SetTriggerEvent(unsigned int) = 0;
            virtual unsigned int GetFocusFilter() = 0;
            virtual void SetFocusFilter(unsigned int) = 0;
            INavigator(const EA::UTFWinControls::INavigator *);
            INavigator();
            virtual ~INavigator();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(INavigator) == 0x4, "EA::UTFWinControls::INavigator size mismatch vs pre-release PDB");
    }
}
