#pragma once
#include "cSPVector2.h"
namespace EA { class Variant; }
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x4f2f2, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_cSPVector2___ : public EA::Variant
    {
    public:
        VariantT_cSPVector2___(const EA::VariantT_cSPVector2___ *);
        VariantT_cSPVector2___(const EA::Variant *);
        VariantT_cSPVector2___(cSPVector2 * *);
        EA::VariantT_cSPVector2___ * operator=(cSPVector2 * *);
        EA::VariantT_cSPVector2___ * operator=(const EA::Variant *);
        operator cSPVector2 *&();
        operator cSPVector2 **();
        cSPVector2 * * GetElements();
        ~VariantT_cSPVector2___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_cSPVector2___) == 0x14, "EA::VariantT_cSPVector2___ size mismatch vs pre-release PDB");
}
