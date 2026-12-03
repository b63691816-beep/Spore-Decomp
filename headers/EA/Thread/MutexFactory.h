#pragma once
namespace EA { namespace Thread { class Mutex; }}
// Generated from App1.pdb TPI stream - type_index=0x2813, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class MutexFactory
        {
        public:
            static EA::Thread::Mutex * CreateMutex();
            static void DestroyMutex(EA::Thread::Mutex *);
            static unsigned int GetMutexSize();
            static EA::Thread::Mutex * ConstructMutex(void *);
            static void DestructMutex(EA::Thread::Mutex *);
        };

        static_assert(sizeof(MutexFactory) == 0x1, "EA::Thread::MutexFactory size mismatch vs pre-release PDB");
    }
}
