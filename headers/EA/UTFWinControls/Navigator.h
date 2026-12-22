#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { namespace UTFWin { class IWinProc; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class IWindowMgr; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWinControls/INavigator.h"
// Generated from App1.pdb TPI stream - type_index=0x560c5, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class Navigator : public EA::UTFWin::CustomWinProc, public EA::UTFWinControls::INavigator
        {
        public:
            Navigator(const EA::UTFWinControls::Navigator *);
            Navigator();
            virtual ~Navigator();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual int GetPriority();
            virtual unsigned int GetEventMask();
            virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
            virtual EA::UTFWin::IWinProc * AsIWinProc();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual unsigned int GetTriggerEvent();
            virtual void SetTriggerEvent(unsigned int);
            virtual unsigned int GetFocusFilter();
            virtual void SetFocusFilter(unsigned int);
        protected:
            virtual bool8 Navigate(EA::UTFWin::IWindowMgr *, int) = 0;
            unsigned int mTriggerEvent;  // 0x10
            unsigned int mFocusFilter;  // 0x14
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Navigator) == 0x18, "EA::UTFWinControls::Navigator size mismatch vs pre-release PDB");
    }
}
