#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Allocator/StackAllocator.h"
namespace EA { namespace XHTML { namespace Style { class PropertyCollection; }}}
namespace EA { namespace XHTML { namespace Style { class Selector; }}}
namespace eastl { class fixed_vector_wchar_t_const___8_1_; }
#include "EA/RefCounted_EA__COM__IUnknown32_int_1_.h"
#include "eastl/fixed_vector_wchar_t_const___8_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c71b, size=0x6c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class StackAllocator;
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            class Rule;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Style {
            class Stylesheet : public EA::RefCounted_EA__COM__IUnknown32_int_1_
            {
            public:
                static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
                Stylesheet(const EA::XHTML::Style::Stylesheet *);
                Stylesheet(const wchar_t *);
                virtual ~Stylesheet();
                EA::Allocator::StackAllocator * GetAllocator();
                virtual void * AsInterface(EA::COM::InterfaceId);
                const wchar_t * BaseURI();
                void AddRule(EA::XHTML::Style::Rule *);
                EA::XHTML::Style::Rule * Rules();
                EA::XHTML::Style::Rule * CreateRule(EA::XHTML::Style::Selector *, EA::XHTML::Style::PropertyCollection *);
                EA::XHTML::Style::Rule * CreateElementNameRule(const wchar_t *, EA::XHTML::Style::PropertyCollection *);
                eastl::fixed_vector_wchar_t_const___8_1_ * ImportURLs();
                void FindImageURLs();
            protected:
                EA::Allocator::StackAllocator mAllocator;  // 0x8
                EA::XHTML::Style::Rule * mpFirst;  // 0x2c
                EA::XHTML::Style::Rule * mpLast;  // 0x30
                eastl::fixed_vector_wchar_t_const___8_1_ mImportURLs;  // 0x34
                const wchar_t * mpBaseURI;  // 0x68
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Stylesheet) == 0x6c, "EA::XHTML::Style::Stylesheet size mismatch vs pre-release PDB");
        }
    }
}
