#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace XHTML { namespace DOM { class FormControl; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/COM/IUnknown32.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c949, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class IFormControlMgr : public EA::COM::IUnknown32
            {
            public:
                static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
                virtual void CreateFormControl(EA::XHTML::DOM::FormControl *) = 0;
                virtual void DestroyFormControl(EA::XHTML::DOM::FormControl *) = 0;
                virtual void GetFormControlValue(EA::XHTML::DOM::FormControl *, eastl::basic_string_wchar_t_eastl__allocator_ *) = 0;
                virtual void SetFormControlValue(EA::XHTML::DOM::FormControl *, const wchar_t *) = 0;
                virtual void SetFormControlStyle(EA::XHTML::DOM::FormControl *, EA::XHTML::Style::StyleState *) = 0;
                virtual void GetFormControlSize(EA::XHTML::DOM::FormControl *, EA::Point2DT_float_ *) = 0;
                virtual void SetFormControlArea(EA::XHTML::DOM::FormControl *, const EA::RectT_float_ *) = 0;
                IFormControlMgr(const EA::XHTML::DOM::IFormControlMgr *);
                IFormControlMgr();
                virtual ~IFormControlMgr();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(IFormControlMgr) == 0x4, "EA::XHTML::DOM::IFormControlMgr size mismatch vs pre-release PDB");
        }
    }
}
