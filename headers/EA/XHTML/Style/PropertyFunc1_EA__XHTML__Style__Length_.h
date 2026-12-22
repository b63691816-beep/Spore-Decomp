#pragma once
#include "EA/XHTML/Style/Length.h"
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Style/Property.h"
// Generated from App1.pdb TPI stream - type_index=0x53033, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            class Length;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Style {
            class PropertyFunc1_EA__XHTML__Style__Length_ : public EA::XHTML::Style::Property
            {
            public:
                PropertyFunc1_EA__XHTML__Style__Length_(const EA::XHTML::Style::PropertyFunc1_EA__XHTML__Style__Length_ *);
                PropertyFunc1_EA__XHTML__Style__Length_(void (__thiscall *)(EA::XHTML::Style::Length), EA::XHTML::Style::Length);
                virtual void operator()(EA::XHTML::Style::StyleState *);
            private:
                void (__thiscall *mSetter)(EA::XHTML::Style::Length);  // 0x8
                int mSetter_mfp_pad[3];  // 0xc  (pointer-to-member-function = 16 bytes in MSVC; PDB dump had a plain function pointer)
                EA::XHTML::Style::Length mArg;  // 0x18
            public:
                virtual ~PropertyFunc1_EA__XHTML__Style__Length_();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(PropertyFunc1_EA__XHTML__Style__Length_) == 0x20, "EA::XHTML::Style::PropertyFunc1_EA__XHTML__Style__Length_ size mismatch vs pre-release PDB");
        }
    }
}
