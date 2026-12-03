#pragma once
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Style/Property.h"
// Generated from App1.pdb TPI stream - type_index=0x52fe8, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            // PDB size has 4 bytes of tail padding after mArg (VS2005 gives size-4): class alignment is 8
            class __declspec(align(8)) PropertyFunc2_unsigned_short_unsigned_short_ : public EA::XHTML::Style::Property
            {
            public:
                PropertyFunc2_unsigned_short_unsigned_short_(const EA::XHTML::Style::PropertyFunc2_unsigned_short_unsigned_short_ *);
                PropertyFunc2_unsigned_short_unsigned_short_(void (__thiscall *)(unsigned short, unsigned short), unsigned short, unsigned short);
                virtual void operator()(EA::XHTML::Style::StyleState *);
            private:
                void (__thiscall *mSetter)(unsigned short, unsigned short);  // 0x8
                int mSetter_mfp_pad[3];  // 0xc  (pointer-to-member-function = 16 bytes in MSVC; PDB dump had a plain function pointer)
                unsigned short mArg1;  // 0x18
                unsigned short mArg2;  // 0x1a
            public:
                virtual ~PropertyFunc2_unsigned_short_unsigned_short_();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(PropertyFunc2_unsigned_short_unsigned_short_) == 0x20, "EA::XHTML::Style::PropertyFunc2_unsigned_short_unsigned_short_ size mismatch vs pre-release PDB");
        }
    }
}
