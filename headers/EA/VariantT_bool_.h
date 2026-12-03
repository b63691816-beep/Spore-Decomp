#pragma once
namespace EA { class Variant; }
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x34d86, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_bool_ : public EA::Variant
    {
    public:
        VariantT_bool_(const EA::VariantT_bool_ *);
        VariantT_bool_(const EA::Variant *);
        VariantT_bool_(const bool8 *);
        EA::VariantT_bool_ * operator=(const bool8 *);
        EA::VariantT_bool_ * operator=(const EA::Variant *);
        operator bool &();
        operator bool *();
        bool8 * GetElements();
        ~VariantT_bool_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_bool_) == 0x14, "EA::VariantT_bool_ size mismatch vs pre-release PDB");
}
