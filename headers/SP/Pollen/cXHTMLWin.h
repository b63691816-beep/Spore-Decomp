#pragma once
#include "EA/AutoRefCount_EA__UTFWinControls__IWinScrollbar_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_.h"
#include "EA/COM/InterfaceId.h"
namespace EA { namespace XHTML { namespace DOM { class FormControl; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/UTFWinExtras/WinXHTML.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/list_EA__XHTML__DOM__FormControl___eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ea80, size=0xa8d0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cXHTMLWin : public EA::UTFWinExtras::WinXHTML
        {
        public:
            cXHTMLWin(const SP::Pollen::cXHTMLWin *);
            cXHTMLWin();
            virtual ~cXHTMLWin();
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual void CreateFormControl(EA::XHTML::DOM::FormControl *);
            virtual void DestroyFormControl(EA::XHTML::DOM::FormControl *);
            virtual void GetFormControlValue(EA::XHTML::DOM::FormControl *, eastl::basic_string_wchar_t_eastl__allocator_ *);
            virtual void SetFormControlValue(EA::XHTML::DOM::FormControl *, const wchar_t *);
            virtual void SetFormControlStyle(EA::XHTML::DOM::FormControl *, EA::XHTML::Style::StyleState *);
            virtual bool8 OnKeyDown(int, unsigned int, unsigned int);
            virtual bool8 OnKeyUp(int, unsigned int, unsigned int);
        protected:
            bool8 IsValidTabStop(EA::XHTML::DOM::FormControl *);
            bool8 AdvanceFocus();
            bool8 SubmitForm();
            eastl::list_EA__XHTML__DOM__FormControl___eastl__allocator_ mTabStops;  // 0xa8c0
            bool8 mbEnterKeyDown;  // 0xa8cc
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cXHTMLWin) == 0xa8d0, "SP::Pollen::cXHTMLWin size mismatch vs pre-release PDB");
    }
}
