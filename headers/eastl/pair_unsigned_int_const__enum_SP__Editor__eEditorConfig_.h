#pragma once
#include "SP/Editor/eEditorConfig.h"
// Generated from App1.pdb TPI stream - type_index=0x2d6c8, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Editor {
        enum eEditorConfig;
    }
}

namespace eastl {
    class pair_unsigned_int_const__enum_SP__Editor__eEditorConfig_
    {
    public:
        const unsigned int first;  // 0x0
        SP::Editor::eEditorConfig second;  // 0x4
        pair_unsigned_int_const__enum_SP__Editor__eEditorConfig_(const unsigned int *, const SP::Editor::eEditorConfig *);
        pair_unsigned_int_const__enum_SP__Editor__eEditorConfig_();
    };

    static_assert(sizeof(pair_unsigned_int_const__enum_SP__Editor__eEditorConfig_) == 0x8, "eastl::pair_unsigned_int_const__enum_SP__Editor__eEditorConfig_ size mismatch vs pre-release PDB");
}
