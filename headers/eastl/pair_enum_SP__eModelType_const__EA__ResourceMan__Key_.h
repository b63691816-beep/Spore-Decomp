#pragma once
#include "SP/eModelType.h"
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x2a024, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    enum eModelType;
}

namespace eastl {
    class pair_enum_SP__eModelType_const__EA__ResourceMan__Key_
    {
    public:
        const SP::eModelType first;  // 0x0
        EA::ResourceMan::Key second;  // 0x4
        pair_enum_SP__eModelType_const__EA__ResourceMan__Key_(const eastl::pair_enum_SP__eModelType_const__EA__ResourceMan__Key_ *);
        pair_enum_SP__eModelType_const__EA__ResourceMan__Key_(const SP::eModelType *, const EA::ResourceMan::Key *);
        pair_enum_SP__eModelType_const__EA__ResourceMan__Key_();
    };

    static_assert(sizeof(pair_enum_SP__eModelType_const__EA__ResourceMan__Key_) == 0x10, "eastl::pair_enum_SP__eModelType_const__EA__ResourceMan__Key_ size mismatch vs pre-release PDB");
}
