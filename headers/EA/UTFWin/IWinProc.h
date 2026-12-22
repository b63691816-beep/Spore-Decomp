#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x20e5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWinProc : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            static const unsigned int kMsgTypeAdd;  // static const/member (value not captured)
            static const unsigned int kMsgTypeRemove;  // static const/member (value not captured)
            virtual int GetPriority() = 0;
            virtual unsigned int GetEventMask() = 0;
            virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *) = 0;
            IWinProc(const EA::UTFWin::IWinProc *);
            IWinProc();
            virtual ~IWinProc();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IWinProc) == 0x4, "EA::UTFWin::IWinProc size mismatch vs pre-release PDB");
    }
}
