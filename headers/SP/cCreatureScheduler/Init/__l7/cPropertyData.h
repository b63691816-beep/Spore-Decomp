#pragma once
#include "SP/eCreatureSchedulerVerb.h"
// Generated from App1.pdb TPI stream - type_index=0x32cf5, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eCreatureSchedulerVerb;
}

namespace SP {
    namespace cCreatureScheduler {
        namespace Init {
            namespace __l7 {
                class cPropertyData
                {
                public:
                    unsigned int spid;  // 0x0
                    SP::eCreatureSchedulerVerb verb;  // 0x4
                };

                static_assert(sizeof(cPropertyData) == 0x8, "SP::cCreatureScheduler::Init::__l7::cPropertyData size mismatch vs pre-release PDB");
            }
        }
    }
}
