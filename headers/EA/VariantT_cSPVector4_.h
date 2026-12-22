#pragma once
namespace EA { class Variant; }
#include "EA/Variant.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x4f3d4, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_cSPVector4_ : public EA::Variant
    {
    public:
        VariantT_cSPVector4_(const EA::VariantT_cSPVector4_ *);
        VariantT_cSPVector4_(const EA::Variant *);
        VariantT_cSPVector4_(const cSPVector4 *);
        EA::VariantT_cSPVector4_ * operator=(const cSPVector4 *);
        EA::VariantT_cSPVector4_ * operator=(const EA::Variant *);
        operator cSPVector4 &();
        operator cSPVector4 *();
        cSPVector4 * GetElements();
        ~VariantT_cSPVector4_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_cSPVector4_) == 0x14, "EA::VariantT_cSPVector4_ size mismatch vs pre-release PDB");
}
