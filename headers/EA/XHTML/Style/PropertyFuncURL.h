#pragma once
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Style/Property.h"
// Generated from App1.pdb TPI stream - type_index=0x52afa, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            class PropertyFuncURL : public EA::XHTML::Style::Property
            {
            public:
                PropertyFuncURL(const EA::XHTML::Style::PropertyFuncURL *);
                PropertyFuncURL(void (__thiscall *)(const wchar_t *), const wchar_t *);
                virtual void operator()(EA::XHTML::Style::StyleState *);
                virtual const wchar_t * ValueURL();
            private:
                void (__thiscall *mSetter)(const wchar_t *);  // 0x8
                const wchar_t * mArg;  // 0xc
            public:
                virtual ~PropertyFuncURL();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(PropertyFuncURL) == 0x10, "EA::XHTML::Style::PropertyFuncURL size mismatch vs pre-release PDB");
        }
    }
}
