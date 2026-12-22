#pragma once
#include "SP/FunctionalMatch/EqualConstraint.h"
#include "SP/FunctionalMatch/RangeConstraint.h"
#include "SP/FunctionalMatch/Sentinel.h"
#include "SP/FunctionalMatch/Constraint_unnamed_unnamed.h"
#include "SP/FunctionalMatch/eType.h"
// Generated from App1.pdb TPI stream - type_index=0x18659, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace FunctionalMatch {
        enum eType;
    }
}

namespace SP {
    namespace FunctionalMatch {
        class Constraint
        {
        public:
            Constraint(const unsigned int, const SP::FunctionalMatch::RangeConstraint, unsigned int, unsigned int);
            Constraint(const unsigned int, const SP::FunctionalMatch::RangeConstraint, int, int);
            Constraint(const unsigned int, const SP::FunctionalMatch::EqualConstraint, unsigned int);
            Constraint(const unsigned int, const SP::FunctionalMatch::EqualConstraint, int);
            Constraint(const unsigned int, const SP::FunctionalMatch::RangeConstraint, float, float);
            Constraint(const unsigned int, const SP::FunctionalMatch::EqualConstraint, float, float);
            Constraint(const SP::FunctionalMatch::Sentinel);
            Constraint();
            bool8 IsTerminal();
            unsigned int mParameter;  // 0x0
            SP::FunctionalMatch::eType mType;  // 0x4
            union {  // views of the same storage (PDB dump had them flattened)
                SP::FunctionalMatch::Constraint_unnamed_unnamed mIntVal;  // 0x8
                SP::FunctionalMatch::Constraint_unnamed_unnamed mFloatVal;  // 0x8
            };
        };

        static_assert(sizeof(Constraint) == 0x10, "SP::FunctionalMatch::Constraint size mismatch vs pre-release PDB");
    }
}
