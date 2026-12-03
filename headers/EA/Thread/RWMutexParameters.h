#pragma once
// Generated from App1.pdb TPI stream - type_index=0x287b, size=0x11
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class RWMutexParameters
        {
        public:
            bool8 mbIntraProcess;  // 0x0
            char mName[16];  // 0x1
            RWMutexParameters(bool8, const char *);
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(RWMutexParameters) == 0x11, "EA::Thread::RWMutexParameters size mismatch vs pre-release PDB");
    }
}
