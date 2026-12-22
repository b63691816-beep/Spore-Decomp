#pragma once
#include "cSPVector2.h"
namespace EA { class Variant; }
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x4f3ea, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_cSPVector2_ : public EA::Variant
    {
    public:
        VariantT_cSPVector2_(const EA::VariantT_cSPVector2_ *);
        VariantT_cSPVector2_(const EA::Variant *);
        VariantT_cSPVector2_(const cSPVector2 *);
        EA::VariantT_cSPVector2_ * operator=(const cSPVector2 *);
        EA::VariantT_cSPVector2_ * operator=(const EA::Variant *);
        operator cSPVector2 &();
        operator cSPVector2 *();
        cSPVector2 * GetElements();
        ~VariantT_cSPVector2_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_cSPVector2_) == 0x14, "EA::VariantT_cSPVector2_ size mismatch vs pre-release PDB");
}
