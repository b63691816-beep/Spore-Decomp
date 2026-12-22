#pragma once
#include "EA/XHTML/Style/EdgeIndex.h"
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Style/Property.h"
// Generated from App1.pdb TPI stream - type_index=0x530c9, size=0x20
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
            class PropertyFunc2_unsigned_int_enum_EA__XHTML__Style__EdgeIndex_ : public EA::XHTML::Style::Property
            {
            public:
                PropertyFunc2_unsigned_int_enum_EA__XHTML__Style__EdgeIndex_(const EA::XHTML::Style::PropertyFunc2_unsigned_int_enum_EA__XHTML__Style__EdgeIndex_ *);
                PropertyFunc2_unsigned_int_enum_EA__XHTML__Style__EdgeIndex_(void (__thiscall *)(unsigned int, EA::XHTML::Style::EdgeIndex), unsigned int, EA::XHTML::Style::EdgeIndex);
                virtual void operator()(EA::XHTML::Style::StyleState *);
            private:
                void (__thiscall *mSetter)(unsigned int, EA::XHTML::Style::EdgeIndex);  // 0x8
                int mSetter_mfp_pad[3];  // 0xc  (pointer-to-member-function = 16 bytes in MSVC; PDB dump had a plain function pointer)
                unsigned int mArg1;  // 0x18
                EA::XHTML::Style::EdgeIndex mArg2;  // 0x1c
            public:
                virtual ~PropertyFunc2_unsigned_int_enum_EA__XHTML__Style__EdgeIndex_();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(PropertyFunc2_unsigned_int_enum_EA__XHTML__Style__EdgeIndex_) == 0x20, "EA::XHTML::Style::PropertyFunc2_unsigned_int_enum_EA__XHTML__Style__EdgeIndex_ size mismatch vs pre-release PDB");
        }
    }
}
