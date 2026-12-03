#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e7f0, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinExtras {
        class cXHTMLFrameSet;
    }
}
#include "cSPUILayout.h"

namespace SP {
    namespace Pollen {
        class cTOSDialog : public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC, public EA::RefCountVTemplate_int_
        {
        public:
            cTOSDialog(const SP::Pollen::cTOSDialog *);
            cTOSDialog();
            virtual ~cTOSDialog();
            virtual bool8 HandleMessage(unsigned int, void *);
            virtual int GetPriority();
            virtual unsigned int GetEventMask();
            virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            bool8 Show(const wchar_t *);
            void Exit();
        protected:
            cSPUILayout mLayout;  // 0x10
            EA::UTFWinExtras::cXHTMLFrameSet * mpXHTMLFrameSet;  // 0x1c
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cTOSDialog) == 0x20, "SP::Pollen::cTOSDialog size mismatch vs pre-release PDB");
    }
}
