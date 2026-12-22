#pragma once
namespace EA { class Variant; }
#include "EA/Variant.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x4f294, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_cSPVector3_ : public EA::Variant
    {
    public:
        VariantT_cSPVector3_(const EA::VariantT_cSPVector3_ *);
        VariantT_cSPVector3_(const EA::Variant *);
        VariantT_cSPVector3_(const cSPVector3 *);
        EA::VariantT_cSPVector3_ * operator=(const cSPVector3 *);
        EA::VariantT_cSPVector3_ * operator=(const EA::Variant *);
        operator cSPVector3 &();
        operator cSPVector3 *();
        cSPVector3 * GetElements();
        ~VariantT_cSPVector3_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_cSPVector3_) == 0x14, "EA::VariantT_cSPVector3_ size mismatch vs pre-release PDB");
}
