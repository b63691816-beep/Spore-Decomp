#pragma once
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { class Variant; }
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x21cb, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_EA__COM__IUnknown32_const___ : public EA::Variant
    {
    public:
        VariantT_EA__COM__IUnknown32_const___(const EA::VariantT_EA__COM__IUnknown32_const___ *);
        VariantT_EA__COM__IUnknown32_const___(const EA::Variant *);
        VariantT_EA__COM__IUnknown32_const___(const EA::COM::IUnknown32 * *);
        EA::VariantT_EA__COM__IUnknown32_const___ * operator=(const EA::COM::IUnknown32 * *);
        EA::VariantT_EA__COM__IUnknown32_const___ * operator=(const EA::Variant *);
        operator const class EA::COM::IUnknown32 *&();
        operator const class EA::COM::IUnknown32 **();
        const EA::COM::IUnknown32 * * GetElements();
        ~VariantT_EA__COM__IUnknown32_const___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_EA__COM__IUnknown32_const___) == 0x14, "EA::VariantT_EA__COM__IUnknown32_const___ size mismatch vs pre-release PDB");
}
