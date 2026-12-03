#pragma once
namespace EA { class Variant; }
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x4f2ac, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_int___ : public EA::Variant
    {
    public:
        VariantT_int___(const EA::VariantT_int___ *);
        VariantT_int___(const EA::Variant *);
        VariantT_int___(int * *);
        EA::VariantT_int___ * operator=(int * *);
        EA::VariantT_int___ * operator=(const EA::Variant *);
        operator int *&();
        operator int **();
        int * * GetElements();
        ~VariantT_int___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_int___) == 0x14, "EA::VariantT_int___ size mismatch vs pre-release PDB");
}
