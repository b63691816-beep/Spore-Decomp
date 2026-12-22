#pragma once
namespace EA { class Variant; }
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x4f35b, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_unsigned_int___ : public EA::Variant
    {
    public:
        VariantT_unsigned_int___(const EA::VariantT_unsigned_int___ *);
        VariantT_unsigned_int___(const EA::Variant *);
        VariantT_unsigned_int___(unsigned int * *);
        EA::VariantT_unsigned_int___ * operator=(unsigned int * *);
        EA::VariantT_unsigned_int___ * operator=(const EA::Variant *);
        operator unsigned int *&();
        operator unsigned int **();
        unsigned int * * GetElements();
        ~VariantT_unsigned_int___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_unsigned_int___) == 0x14, "EA::VariantT_unsigned_int___ size mismatch vs pre-release PDB");
}
