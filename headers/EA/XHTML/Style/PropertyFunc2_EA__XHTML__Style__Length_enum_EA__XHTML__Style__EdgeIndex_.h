#pragma once
#include "EA/XHTML/Style/EdgeIndex.h"
#include "EA/XHTML/Style/Length.h"
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Style/Property.h"
// Generated from App1.pdb TPI stream - type_index=0x5309c, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            enum EdgeIndex;
        }
    }
}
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
            // PDB size has 4 bytes of tail padding after mArg (VS2005 gives size-4): class alignment is 8
            class __declspec(align(8)) PropertyFunc2_EA__XHTML__Style__Length_enum_EA__XHTML__Style__EdgeIndex_ : public EA::XHTML::Style::Property
            {
            public:
                PropertyFunc2_EA__XHTML__Style__Length_enum_EA__XHTML__Style__EdgeIndex_(const EA::XHTML::Style::PropertyFunc2_EA__XHTML__Style__Length_enum_EA__XHTML__Style__EdgeIndex_ *);
                PropertyFunc2_EA__XHTML__Style__Length_enum_EA__XHTML__Style__EdgeIndex_(void (__thiscall *)(EA::XHTML::Style::Length, EA::XHTML::Style::EdgeIndex), EA::XHTML::Style::Length, EA::XHTML::Style::EdgeIndex);
                virtual void operator()(EA::XHTML::Style::StyleState *);
            private:
                void (__thiscall *mSetter)(EA::XHTML::Style::Length, EA::XHTML::Style::EdgeIndex);  // 0x8
                int mSetter_mfp_pad[3];  // 0xc  (pointer-to-member-function = 16 bytes in MSVC; PDB dump had a plain function pointer)
                EA::XHTML::Style::Length mArg1;  // 0x18
                EA::XHTML::Style::EdgeIndex mArg2;  // 0x20
            public:
                virtual ~PropertyFunc2_EA__XHTML__Style__Length_enum_EA__XHTML__Style__EdgeIndex_();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(PropertyFunc2_EA__XHTML__Style__Length_enum_EA__XHTML__Style__EdgeIndex_) == 0x28, "EA::XHTML::Style::PropertyFunc2_EA__XHTML__Style__Length_enum_EA__XHTML__Style__EdgeIndex_ size mismatch vs pre-release PDB");
        }
    }
}
