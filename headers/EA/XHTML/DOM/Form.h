#pragma once
#include "EA/XHTML/DOM/ElementType.h"
#include "EA/XHTML/DOM/EventPhase.h"
#include "EA/XHTML/DOM/FormMethod.h"
namespace EA { namespace XHTML { namespace DOM { class Document; }}}
namespace EA { namespace XHTML { namespace DOM { class Event; }}}
namespace eastl { class fixed_string_wchar_t_96_1_; }
namespace eastl { class hash_map_wchar_t_const___wchar_t_const___eastl__hash_wchar_t_const____eastl__str_equal_to_wchar_t_const____eastl__allocator_0_; }
#include "EA/XHTML/DOM/Element.h"
#include "eastl/fixed_string_wchar_t_96_1_.h"
#include "eastl/hash_map_wchar_t_const___wchar_t_const___eastl__hash_wchar_t_const____eastl__str_equal_to__528125ef.h"
#include "eastl/hash_wchar_t_const___.h"
#include "eastl/str_equal_to_wchar_t_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x3ca45, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Element;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Form : public EA::XHTML::DOM::Element
            {
            public:
                Form(const EA::XHTML::DOM::Form *);
                Form(EA::XHTML::DOM::Document *, EA::XHTML::DOM::ElementType, const wchar_t *);
                Form(EA::XHTML::DOM::Document *, const wchar_t *);
                virtual ~Form();
                EA::XHTML::DOM::FormMethod GetFormMethod();
                bool8 GetFormActionURI(eastl::fixed_string_wchar_t_96_1_ *);
                virtual void HandleEvent(EA::XHTML::DOM::Event *, EA::XHTML::DOM::EventPhase);
                void Reset();
                void GatherFormData(void (__near_c *)(const wchar_t *, const wchar_t *, void *), void *);
            protected:
                virtual void CreateFormControls();
                void ResetControlValues(EA::XHTML::DOM::Element *, eastl::hash_map_wchar_t_const___wchar_t_const___eastl__hash_wchar_t_const____eastl__str_equal_to_wchar_t_const____eastl__allocator_0_ *);
                void ExcludeGroups(EA::XHTML::DOM::Element *, const wchar_t *, const wchar_t *);
                void GatherControlValues(EA::XHTML::DOM::Element *, void (__near_c *)(const wchar_t *, const wchar_t *, void *), void *, const wchar_t *);
                EA::XHTML::DOM::Element * mpActiveSubmit;  // 0x44
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Form) == 0x48, "EA::XHTML::DOM::Form size mismatch vs pre-release PDB");
        }
    }
}
