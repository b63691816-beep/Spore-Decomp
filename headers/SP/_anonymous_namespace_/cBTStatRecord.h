#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2ae85, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cBTStatRecord
        {
        public:
            cBTStatRecord();
            double numAgents;  // 0x0
            double maxTime;  // 0x8
            double totalTime;  // 0x10
            const char * pDeciderName;  // 0x18
            const char * pBehaviorName;  // 0x1c
        };

        static_assert(sizeof(cBTStatRecord) == 0x20, "SP::cBTStatRecord size mismatch vs pre-release PDB");
    }
}
