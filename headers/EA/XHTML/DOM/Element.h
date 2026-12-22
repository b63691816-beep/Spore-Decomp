#pragma once
#include "EA/XHTML/DOM/EventPhase.h"
#include "EA/XHTML/DOM/ElementState.h"
#include "EA/XHTML/DOM/ElementType.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace XHTML { namespace DOM { class Attr; }}}
namespace EA { namespace XHTML { namespace DOM { class Document; }}}
namespace EA { namespace XHTML { namespace DOM { class Event; }}}
namespace EA { namespace XHTML { namespace DOM { class Node; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class intrusive_list_EA__XHTML__DOM__Node_; }
#include "EA/XHTML/DOM/Node.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/intrusive_list_EA__XHTML__DOM__Node_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ca0d, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            enum ElementState;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace DOM {
            enum ElementType;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace DOM {
            class Link;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Element : public EA::XHTML::DOM::Node
            {
            public:
                Element(const EA::XHTML::DOM::Element *);
                Element(EA::XHTML::DOM::Document *, EA::XHTML::DOM::ElementType, const wchar_t *);
                Element(EA::XHTML::DOM::Document *, const wchar_t *);
                const wchar_t * Name();
                EA::XHTML::DOM::ElementType ElementType();
                const wchar_t * ID();
                const wchar_t * ClassList();
                const eastl::intrusive_list_EA__XHTML__DOM__Node_ * Attributes();
                eastl::intrusive_list_EA__XHTML__DOM__Node_ * Children();
                const eastl::intrusive_list_EA__XHTML__DOM__Node_ * Children() const;
                EA::XHTML::DOM::Node * AppendChild(EA::XHTML::DOM::Node *);
                EA::XHTML::DOM::Node * AppendAttr(EA::XHTML::DOM::Attr *);
                EA::XHTML::DOM::Element * FindChildNodeByName(const wchar_t *, EA::XHTML::DOM::Element *);
                EA::XHTML::DOM::Element * FindChildNodeByType(EA::XHTML::DOM::ElementType, EA::XHTML::DOM::Element *);
                EA::XHTML::DOM::Element * FindNodeByID(const wchar_t *);
                const EA::XHTML::DOM::Attr * GetAttr(const wchar_t *);
                const wchar_t * GetAttrValue(const wchar_t *);
                const EA::XHTML::DOM::Attr * SetAttr(const wchar_t *, const wchar_t *, bool8);
                void RemoveAttr(EA::XHTML::DOM::Attr *);
                void RemoveAttr(const wchar_t *);
                EA::XHTML::DOM::Link * Link();
                virtual void InnerText(eastl::basic_string_wchar_t_eastl__allocator_ *);
                virtual void InnerHTML(eastl::basic_string_wchar_t_eastl__allocator_ *);
                EA::COM::IUnknown32 * GetResource();
                void SetResource(EA::COM::IUnknown32 *);
                bool8 HasResource();
                unsigned int ResourceIndex();
                virtual bool8 GetIntrinsicSize(EA::Point2DT_float_ *);
                virtual bool8 IsReplacedElement();
                virtual bool8 IsControlElement();
                virtual void SetControlStyle(EA::XHTML::Style::StyleState *);
                virtual void SetControlArea(const EA::RectT_float_ *);
                virtual void HandleEvent(EA::XHTML::DOM::Event *, EA::XHTML::DOM::EventPhase);
                virtual void CreateFormControls();
                virtual void DestroyFormControls();
                EA::XHTML::DOM::ElementState State();
                void SetState(EA::XHTML::DOM::ElementState);
            protected:
                virtual void OnAttrChanged(const wchar_t *, const wchar_t *);
                eastl::intrusive_list_EA__XHTML__DOM__Node_ mChildNodes;  // 0x18
                eastl::intrusive_list_EA__XHTML__DOM__Node_ mAttributes;  // 0x20
                EA::XHTML::DOM::ElementType mElementType;  // 0x28
                unsigned int mResourceIndex;  // 0x2c
                EA::XHTML::DOM::ElementState mElementState;  // 0x30
                const wchar_t * mpName;  // 0x34
                const wchar_t * mpId;  // 0x38
                const wchar_t * mpClass;  // 0x3c
                EA::XHTML::DOM::Link * mpLink;  // 0x40
            public:
                virtual ~Element();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Element) == 0x44, "EA::XHTML::DOM::Element size mismatch vs pre-release PDB");
        }
    }
}
