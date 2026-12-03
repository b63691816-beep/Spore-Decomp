#pragma once
// Восстановлено из SP/FunctionalMatch/Constraint/__unnamed/__unnamed.h -
// namespace/class name collision fix (safe flat name).

namespace SP {
    namespace FunctionalMatch {
        class Constraint_unnamed_unnamed
        {
        public:
            float mMin;  // 0x0
            float mMax;  // 0x4
        };

        static_assert(sizeof(Constraint_unnamed_unnamed) == 0x8, "SP::FunctionalMatch::Constraint::__unnamed::__unnamed size mismatch vs pre-release PDB");
    }
}
