#pragma once
namespace EA { class Variant; }
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x4f2da, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_float___ : public EA::Variant
    {
    public:
        VariantT_float___(const EA::VariantT_float___ *);
        VariantT_float___(const EA::Variant *);
        VariantT_float___(float * *);
        EA::VariantT_float___ * operator=(float * *);
        EA::VariantT_float___ * operator=(const EA::Variant *);
        operator float *&();
        operator float **();
        float * * GetElements();
        ~VariantT_float___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_float___) == 0x14, "EA::VariantT_float___ size mismatch vs pre-release PDB");
}
