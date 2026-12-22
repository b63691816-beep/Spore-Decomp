#pragma once
namespace EA { class Variant; }
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x4d22d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_double_ : public EA::Variant
    {
    public:
        VariantT_double_(const EA::VariantT_double_ *);
        VariantT_double_(const EA::Variant *);
        VariantT_double_(const double *);
        EA::VariantT_double_ * operator=(const double *);
        EA::VariantT_double_ * operator=(const EA::Variant *);
        operator double &();
        operator double *();
        double * GetElements();
        ~VariantT_double_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_double_) == 0x14, "EA::VariantT_double_ size mismatch vs pre-release PDB");
}
