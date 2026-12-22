#pragma once
#include "cSPColorRGBA.h"
namespace EA { class Variant; }
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x4f266, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_cSPColorRGBA_ : public EA::Variant
    {
    public:
        VariantT_cSPColorRGBA_(const EA::VariantT_cSPColorRGBA_ *);
        VariantT_cSPColorRGBA_(const EA::Variant *);
        VariantT_cSPColorRGBA_(const cSPColorRGBA *);
        EA::VariantT_cSPColorRGBA_ * operator=(const cSPColorRGBA *);
        EA::VariantT_cSPColorRGBA_ * operator=(const EA::Variant *);
        operator cSPColorRGBA &();
        operator cSPColorRGBA *();
        cSPColorRGBA * GetElements();
        ~VariantT_cSPColorRGBA_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_cSPColorRGBA_) == 0x14, "EA::VariantT_cSPColorRGBA_ size mismatch vs pre-release PDB");
}
