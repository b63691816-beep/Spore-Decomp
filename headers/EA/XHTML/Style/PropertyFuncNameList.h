#pragma once
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Style/Property.h"
// Generated from App1.pdb TPI stream - type_index=0x52af8, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            class PropertyFuncNameList : public EA::XHTML::Style::Property
            {
            public:
                virtual void operator()(EA::XHTML::Style::StyleState *);
                PropertyFuncNameList(const EA::XHTML::Style::PropertyFuncNameList *);
                PropertyFuncNameList(void (__thiscall *)(const wchar_t * *, unsigned int));
                void AddName(const wchar_t *);
            private:
                void (__thiscall *mSetter)(const wchar_t * *, unsigned int);  // 0x8
                const wchar_t * mNames[8];  // 0xc  (was [32] in PDB dump: dim was bytes, sizeof(const wchar_t *)=4)
                int mNameCount;  // 0x2c
            public:
                virtual ~PropertyFuncNameList();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(PropertyFuncNameList) == 0x30, "EA::XHTML::Style::PropertyFuncNameList size mismatch vs pre-release PDB");
        }
    }
}
