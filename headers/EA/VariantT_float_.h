#pragma once
namespace EA { class Variant; }
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x2daf3, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_float_ : public EA::Variant
    {
    public:
        VariantT_float_(const EA::VariantT_float_ *);
        VariantT_float_(const EA::Variant *);
        VariantT_float_(const float *);
        EA::VariantT_float_ * operator=(const float *);
        EA::VariantT_float_ * operator=(const EA::Variant *);
        operator float &();
        operator float *();
        float * GetElements();
        ~VariantT_float_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_float_) == 0x14, "EA::VariantT_float_ size mismatch vs pre-release PDB");
}
