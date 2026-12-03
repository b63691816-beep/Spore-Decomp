#pragma once
namespace EA { class Variant; }
#include "EA/Variant.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x4f308, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_cSPColorRGB_ : public EA::Variant
    {
    public:
        VariantT_cSPColorRGB_(const EA::VariantT_cSPColorRGB_ *);
        VariantT_cSPColorRGB_(const EA::Variant *);
        VariantT_cSPColorRGB_(const cSPColorRGB *);
        EA::VariantT_cSPColorRGB_ * operator=(const cSPColorRGB *);
        EA::VariantT_cSPColorRGB_ * operator=(const EA::Variant *);
        operator cSPColorRGB &();
        operator cSPColorRGB *();
        cSPColorRGB * GetElements();
        ~VariantT_cSPColorRGB_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_cSPColorRGB_) == 0x14, "EA::VariantT_cSPColorRGB_ size mismatch vs pre-release PDB");
}
