#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { namespace UTFWin { class IWindowMgr; }}
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWinControls/IExplicitNavigator.h"
#include "EA/UTFWinControls/Navigator.h"
// Generated from App1.pdb TPI stream - type_index=0x5609d, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}

namespace EA {
    namespace UTFWinControls {
        class ExplicitNavigator : public EA::UTFWinControls::Navigator, public EA::UTFWinControls::IExplicitNavigator
        {
        public:
            ExplicitNavigator(const EA::UTFWinControls::ExplicitNavigator *);
            ExplicitNavigator();
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual EA::UTFWin::IWindow * GetTarget();
            virtual void SetTarget(EA::UTFWin::IWindow *);
        protected:
            virtual bool8 Navigate(EA::UTFWin::IWindowMgr *, int);
            EA::UTFWin::IWindow * mTarget;  // 0x1c
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            virtual ~ExplicitNavigator();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ExplicitNavigator) == 0x20, "EA::UTFWinControls::ExplicitNavigator size mismatch vs pre-release PDB");
    }
}
