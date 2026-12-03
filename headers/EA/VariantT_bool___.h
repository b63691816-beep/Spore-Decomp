#pragma once
namespace EA { class Variant; }
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x4f38d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_bool___ : public EA::Variant
    {
    public:
        VariantT_bool___(const EA::VariantT_bool___ *);
        VariantT_bool___(const EA::Variant *);
        VariantT_bool___(bool8 * *);
        EA::VariantT_bool___ * operator=(bool8 * *);
        EA::VariantT_bool___ * operator=(const EA::Variant *);
        operator bool *&();
        operator bool **();
        bool8 * * GetElements();
        ~VariantT_bool___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_bool___) == 0x14, "EA::VariantT_bool___ size mismatch vs pre-release PDB");
}
