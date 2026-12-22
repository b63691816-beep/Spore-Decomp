#pragma once
#include "SP/cJobManager.h"
// Generated from App1.pdb TPI stream - type_index=0x42249, size=0x1c0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cJobManager;
}
namespace SP {
    class cJobThread;
}

namespace SP {
    class JobManagerService
    {
    public:
        JobManagerService();
        ~JobManagerService();
        bool8 Init();
        void PreShutdown();
        void Shutdown();
        void Update();
    protected:
        SP::cJobManager mJobManager;  // 0x0
        SP::cJobThread * mpBaseThread;  // 0x1b8
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(JobManagerService) == 0x1c0, "SP::JobManagerService size mismatch vs pre-release PDB");
}
