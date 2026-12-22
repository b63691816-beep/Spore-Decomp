#pragma once
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Style/Property.h"
// Generated from App1.pdb TPI stream - type_index=0x530e7, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            class PropertyFunc2_wchar_t_const___int_ : public EA::XHTML::Style::Property
            {
            public:
                PropertyFunc2_wchar_t_const___int_(const EA::XHTML::Style::PropertyFunc2_wchar_t_const___int_ *);
                PropertyFunc2_wchar_t_const___int_(void (__thiscall *)(const wchar_t *, int), const wchar_t *, int);
                virtual void operator()(EA::XHTML::Style::StyleState *);
            private:
                void (__thiscall *mSetter)(const wchar_t *, int);  // 0x8
                int mSetter_mfp_pad[3];  // 0xc  (pointer-to-member-function = 16 bytes in MSVC; PDB dump had a plain function pointer)
                const wchar_t * mArg1;  // 0x18
                int mArg2;  // 0x1c
            public:
                virtual ~PropertyFunc2_wchar_t_const___int_();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(PropertyFunc2_wchar_t_const___int_) == 0x20, "EA::XHTML::Style::PropertyFunc2_wchar_t_const___int_ size mismatch vs pre-release PDB");
        }
    }
}
