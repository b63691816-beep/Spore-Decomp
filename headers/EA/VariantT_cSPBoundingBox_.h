#pragma once
#include "cSPBoundingBox.h"
namespace EA { class Variant; }
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x4970d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_cSPBoundingBox_ : public EA::Variant
    {
    public:
        VariantT_cSPBoundingBox_(const EA::VariantT_cSPBoundingBox_ *);
        VariantT_cSPBoundingBox_(const EA::Variant *);
        VariantT_cSPBoundingBox_(const cSPBoundingBox *);
        EA::VariantT_cSPBoundingBox_ * operator=(const cSPBoundingBox *);
        EA::VariantT_cSPBoundingBox_ * operator=(const EA::Variant *);
        operator cSPBoundingBox &();
        operator cSPBoundingBox *();
        cSPBoundingBox * GetElements();
        ~VariantT_cSPBoundingBox_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_cSPBoundingBox_) == 0x14, "EA::VariantT_cSPBoundingBox_ size mismatch vs pre-release PDB");
}
