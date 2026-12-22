#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
namespace EA { namespace XHTML { namespace DOM { class Form; }}}
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3de5e, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinExtras {
        class cXHTMLFrameSet;
    }
}
#include "cSPUILayout.h"

namespace SP {
    namespace Pollen {
        class cRegistrationDialog : public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC, public EA::RefCountVTemplate_int_
        {
        public:
            cRegistrationDialog(const SP::Pollen::cRegistrationDialog *);
            cRegistrationDialog();
            virtual ~cRegistrationDialog();
            virtual bool8 HandleMessage(unsigned int, void *);
            virtual int GetPriority();
            virtual unsigned int GetEventMask();
            virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            bool8 Show(bool8);
            void Exit();
            void SetVisibility(bool8);
        protected:
            static void FormParamCallback(const wchar_t *, const wchar_t *, void *);
            void SetRegControlVisibility(bool8);
            void SetButtonsEnabled(bool8);
            bool8 HandleRegLocationChange(EA::UTFWin::IWindow *, const wchar_t *);
            void SubmitRegistrationForm();
            void AutoSizeButtons();
            EA::XHTML::DOM::Form * FindForm(EA::XHTML::DOM::Element *);
            cSPUILayout mLayout;  // 0x10
            EA::UTFWinExtras::cXHTMLFrameSet * mpXHTMLFrameSet;  // 0x1c
            bool8 mbAutoExitAfterLogin;  // 0x20
            eastl::basic_string_wchar_t_eastl__allocator_ mUserName;  // 0x24
            eastl::basic_string_wchar_t_eastl__allocator_ mScreenName;  // 0x34
            eastl::basic_string_wchar_t_eastl__allocator_ mPassword;  // 0x44
            bool8 mbEnterPressed;  // 0x54
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cRegistrationDialog) == 0x58, "SP::Pollen::cRegistrationDialog size mismatch vs pre-release PDB");
    }
}
