#pragma once
#include "EA/XHTML/DOM/ElementType.h"
#include "EA/XHTML/DOM/EventPhase.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace XHTML { namespace DOM { class Document; }}}
namespace EA { namespace XHTML { namespace DOM { class Event; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/DOM/Element.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c975, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class FormControl : public EA::XHTML::DOM::Element
            {
            public:
                FormControl(const EA::XHTML::DOM::FormControl *);
                FormControl(EA::XHTML::DOM::Document *, EA::XHTML::DOM::ElementType, const wchar_t *);
                FormControl(EA::XHTML::DOM::Document *, const wchar_t *);
                virtual ~FormControl();
                virtual void HandleEvent(EA::XHTML::DOM::Event *, EA::XHTML::DOM::EventPhase);
                void SetControl(EA::COM::IUnknown32 *);
                EA::COM::IUnknown32 * GetControl();
                virtual bool8 IsControlElement();
                virtual void SetControlStyle(EA::XHTML::Style::StyleState *);
                virtual bool8 GetIntrinsicSize(EA::Point2DT_float_ *);
                virtual void SetControlArea(const EA::RectT_float_ *);
            protected:
                virtual void CreateFormControls();
                virtual void DestroyFormControls();
                EA::AutoRefCount_EA__COM__IUnknown32_ mControl;  // 0x44
                EA::Point2DT_float_ mIntrinsicSize;  // 0x48
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FormControl) == 0x50, "EA::XHTML::DOM::FormControl size mismatch vs pre-release PDB");
        }
    }
}
