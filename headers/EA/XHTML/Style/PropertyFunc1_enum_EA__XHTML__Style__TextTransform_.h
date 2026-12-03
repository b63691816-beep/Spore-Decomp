#pragma once
#include "EA/XHTML/Style/TextTransform.h"
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Style/Property.h"
// Generated from App1.pdb TPI stream - type_index=0x53024, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            enum TextTransform;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Style {
            // PDB size has 4 bytes of tail padding after mArg (VS2005 gives size-4): class alignment is 8
            class __declspec(align(8)) PropertyFunc1_enum_EA__XHTML__Style__TextTransform_ : public EA::XHTML::Style::Property
            {
            public:
                PropertyFunc1_enum_EA__XHTML__Style__TextTransform_(const EA::XHTML::Style::PropertyFunc1_enum_EA__XHTML__Style__TextTransform_ *);
                PropertyFunc1_enum_EA__XHTML__Style__TextTransform_(void (__thiscall *)(EA::XHTML::Style::TextTransform), EA::XHTML::Style::TextTransform);
                virtual void operator()(EA::XHTML::Style::StyleState *);
            private:
                void (__thiscall *mSetter)(EA::XHTML::Style::TextTransform);  // 0x8
                int mSetter_mfp_pad[3];  // 0xc  (pointer-to-member-function = 16 bytes in MSVC; PDB dump had a plain function pointer)
                EA::XHTML::Style::TextTransform mArg;  // 0x18
            public:
                virtual ~PropertyFunc1_enum_EA__XHTML__Style__TextTransform_();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(PropertyFunc1_enum_EA__XHTML__Style__TextTransform_) == 0x20, "EA::XHTML::Style::PropertyFunc1_enum_EA__XHTML__Style__TextTransform_ size mismatch vs pre-release PDB");
        }
    }
}
