#pragma once
// Generated from App1.pdb TPI stream - type_index=0x293f, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class SemaphoreParameters
        {
        public:
            int mInitialCount;  // 0x0
            bool8 mbIntraProcess;  // 0x4
            char mName[16];  // 0x5
            SemaphoreParameters(int, bool8, const char *);
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(SemaphoreParameters) == 0x18, "EA::Thread::SemaphoreParameters size mismatch vs pre-release PDB");
    }
}
