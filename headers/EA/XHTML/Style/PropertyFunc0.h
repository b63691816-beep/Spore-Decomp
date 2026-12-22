#pragma once
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Style/Property.h"
// Generated from App1.pdb TPI stream - type_index=0x52afb, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            class PropertyFunc0 : public EA::XHTML::Style::Property
            {
            public:
                PropertyFunc0(const EA::XHTML::Style::PropertyFunc0 *);
                PropertyFunc0(void (__thiscall *)(void));
                virtual void operator()(EA::XHTML::Style::StyleState *);
            private:
                void (__thiscall *mSetter)(void);  // 0x8
            public:
                virtual ~PropertyFunc0();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(PropertyFunc0) == 0xc, "EA::XHTML::Style::PropertyFunc0 size mismatch vs pre-release PDB");
        }
    }
}
