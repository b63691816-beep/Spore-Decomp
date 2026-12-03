#pragma once
namespace EA { class Variant; }
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x2db09, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_int_ : public EA::Variant
    {
    public:
        VariantT_int_(const EA::VariantT_int_ *);
        VariantT_int_(const EA::Variant *);
        VariantT_int_(const int *);
        EA::VariantT_int_ * operator=(const int *);
        EA::VariantT_int_ * operator=(const EA::Variant *);
        operator int &();
        operator int *();
        int * GetElements();
        ~VariantT_int_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_int_) == 0x14, "EA::VariantT_int_ size mismatch vs pre-release PDB");
}
