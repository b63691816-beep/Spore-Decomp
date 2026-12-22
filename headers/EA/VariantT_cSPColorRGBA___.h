#pragma once
#include "cSPColorRGBA.h"
namespace EA { class Variant; }
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x4f321, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_cSPColorRGBA___ : public EA::Variant
    {
    public:
        VariantT_cSPColorRGBA___(const EA::VariantT_cSPColorRGBA___ *);
        VariantT_cSPColorRGBA___(const EA::Variant *);
        VariantT_cSPColorRGBA___(cSPColorRGBA * *);
        EA::VariantT_cSPColorRGBA___ * operator=(cSPColorRGBA * *);
        EA::VariantT_cSPColorRGBA___ * operator=(const EA::Variant *);
        operator cSPColorRGBA *&();
        operator cSPColorRGBA **();
        cSPColorRGBA * * GetElements();
        ~VariantT_cSPColorRGBA___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_cSPColorRGBA___) == 0x14, "EA::VariantT_cSPColorRGBA___ size mismatch vs pre-release PDB");
}
