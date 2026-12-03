#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { namespace UTFWin { class IWindowMgr; }}
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWinControls/IRelativeNavigator.h"
#include "EA/UTFWinControls/Navigator.h"
// Generated from App1.pdb TPI stream - type_index=0x568b9, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class RelativeNavigator : public EA::UTFWinControls::Navigator, public EA::UTFWinControls::IRelativeNavigator
        {
        public:
            RelativeNavigator(const EA::UTFWinControls::RelativeNavigator *);
            RelativeNavigator();
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual EA::UTFWinControls::IRelativeNavigator::NavType GetNavType();
            virtual void SetNavType(EA::UTFWinControls::IRelativeNavigator::NavType);
        protected:
            virtual bool8 Navigate(EA::UTFWin::IWindowMgr *, int);
            unsigned int mNavType;  // 0x1c
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            virtual ~RelativeNavigator();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RelativeNavigator) == 0x20, "EA::UTFWinControls::RelativeNavigator size mismatch vs pre-release PDB");
    }
}
