#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x568a7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IRelativeNavigator : public EA::COM::IUnknown32
        {
        public:
        enum WinPropId {
                kRelativeNavigatorPropBegin = 797376512,
                kRelativeNavigatorPropNavType = 797376512,
            };
        enum NavType {
                kPrevSibling = 0,
                kNextSibling = 1,
                kPrevSiblingWrap = 2,
                kNextSiblingWrap = 3,
                kFirstChild = 4,
                kLastChild = 5,
                kParent = 6,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWinControls::IRelativeNavigator::NavType GetNavType() = 0;
            virtual void SetNavType(EA::UTFWinControls::IRelativeNavigator::NavType) = 0;
            IRelativeNavigator(const EA::UTFWinControls::IRelativeNavigator *);
            IRelativeNavigator();
            virtual ~IRelativeNavigator();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IRelativeNavigator) == 0x4, "EA::UTFWinControls::IRelativeNavigator size mismatch vs pre-release PDB");
    }
}
