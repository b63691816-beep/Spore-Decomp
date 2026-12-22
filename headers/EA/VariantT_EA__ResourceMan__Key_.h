#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { class Variant; }
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x4986e, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_EA__ResourceMan__Key_ : public EA::Variant
    {
    public:
        VariantT_EA__ResourceMan__Key_(const EA::VariantT_EA__ResourceMan__Key_ *);
        VariantT_EA__ResourceMan__Key_(const EA::Variant *);
        VariantT_EA__ResourceMan__Key_(const EA::ResourceMan::Key *);
        EA::VariantT_EA__ResourceMan__Key_ * operator=(const EA::ResourceMan::Key *);
        EA::VariantT_EA__ResourceMan__Key_ * operator=(const EA::Variant *);
        operator EA::ResourceMan::Key &();
        operator EA::ResourceMan::Key *();
        EA::ResourceMan::Key * GetElements();
        ~VariantT_EA__ResourceMan__Key_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_EA__ResourceMan__Key_) == 0x14, "EA::VariantT_EA__ResourceMan__Key_ size mismatch vs pre-release PDB");
}
