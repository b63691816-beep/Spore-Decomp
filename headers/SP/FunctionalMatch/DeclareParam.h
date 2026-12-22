#pragma once
#include "SP/FunctionalMatch/Sentinel.h"
#include "SP/FunctionalMatch/eType.h"
// Generated from App1.pdb TPI stream - type_index=0xf778, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace FunctionalMatch {
        enum eType;
    }
}

namespace SP {
    namespace FunctionalMatch {
        class DeclareParam
        {
        public:
            DeclareParam(unsigned int, int);
            DeclareParam(unsigned int, float);
            DeclareParam(const SP::FunctionalMatch::Sentinel);
            DeclareParam();
            bool8 IsTerminal();
            unsigned int mParameter;  // 0x0
            SP::FunctionalMatch::eType mType;  // 0x4
            union { // overlapping PDB members (flattened union)
                int mIntVal;  // 0x8
                float mFloatVal;  // 0x8
            };
        };

        static_assert(sizeof(DeclareParam) == 0xc, "SP::FunctionalMatch::DeclareParam size mismatch vs pre-release PDB");
    }
}
