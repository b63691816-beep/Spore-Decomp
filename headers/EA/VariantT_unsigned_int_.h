#pragma once
namespace EA { class Variant; }
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x2db1f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_unsigned_int_ : public EA::Variant
    {
    public:
        VariantT_unsigned_int_(const EA::VariantT_unsigned_int_ *);
        VariantT_unsigned_int_(const EA::Variant *);
        VariantT_unsigned_int_(const unsigned int *);
        EA::VariantT_unsigned_int_ * operator=(const unsigned int *);
        EA::VariantT_unsigned_int_ * operator=(const EA::Variant *);
        operator unsigned int &();
        operator unsigned int *();
        unsigned int * GetElements();
        ~VariantT_unsigned_int_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_unsigned_int_) == 0x14, "EA::VariantT_unsigned_int_ size mismatch vs pre-release PDB");
}
