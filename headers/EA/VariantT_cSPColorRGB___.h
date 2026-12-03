#pragma once
namespace EA { class Variant; }
#include "EA/Variant.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x4f374, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_cSPColorRGB___ : public EA::Variant
    {
    public:
        VariantT_cSPColorRGB___(const EA::VariantT_cSPColorRGB___ *);
        VariantT_cSPColorRGB___(const EA::Variant *);
        VariantT_cSPColorRGB___(cSPColorRGB * *);
        EA::VariantT_cSPColorRGB___ * operator=(cSPColorRGB * *);
        EA::VariantT_cSPColorRGB___ * operator=(const EA::Variant *);
        operator cSPColorRGB *&();
        operator cSPColorRGB **();
        cSPColorRGB * * GetElements();
        ~VariantT_cSPColorRGB___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_cSPColorRGB___) == 0x14, "EA::VariantT_cSPColorRGB___ size mismatch vs pre-release PDB");
}
