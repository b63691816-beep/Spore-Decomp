#pragma once
namespace EA { namespace Thread { class Semaphore; }}
// Generated from App1.pdb TPI stream - type_index=0x284a, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class SemaphoreFactory
        {
        public:
            static EA::Thread::Semaphore * CreateSemaphore();
            static void DestroySemaphore(EA::Thread::Semaphore *);
            static unsigned int GetSemaphoreSize();
            static EA::Thread::Semaphore * ConstructSemaphore(void *);
            static void DestructSemaphore(EA::Thread::Semaphore *);
        };

        static_assert(sizeof(SemaphoreFactory) == 0x1, "EA::Thread::SemaphoreFactory size mismatch vs pre-release PDB");
    }
}
