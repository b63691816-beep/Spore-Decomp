#pragma once
#include "SP/FunctionalMatch/Constraint.h"
// Extracted from SP::cSPObjectTemplateDB_PriorityConstraint (nested class) to break circular include.
// SP/cSPObjectTemplateDB.h includes an eastl container of this type before cSPObjectTemplateDB is fully parsed.
// The `using PriorityConstraint = SP::cSPObjectTemplateDB_PriorityConstraint;` alias in SP/cSPObjectTemplateDB.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cSPObjectTemplateDB_PriorityConstraint {
        public:
            cSPObjectTemplateDB_PriorityConstraint(const SP::FunctionalMatch::Constraint *, unsigned int);
            cSPObjectTemplateDB_PriorityConstraint();
            unsigned int mnTag;  // 0x0
            SP::FunctionalMatch::Constraint mConstraint;  // 0x4
            bool8 operator==(unsigned int);
        };
}
