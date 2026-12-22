#pragma once
namespace EA { namespace Thread { class RWMutex; }}
// Generated from App1.pdb TPI stream - type_index=0x2896, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class RWMutexFactory
        {
        public:
            static EA::Thread::RWMutex * CreateRWMutex();
            static void DestroyRWMutex(EA::Thread::RWMutex *);
            static unsigned int GetRWMutexSize();
            static EA::Thread::RWMutex * ConstructRWMutex(void *);
            static void DestructRWMutex(EA::Thread::RWMutex *);
        };

        static_assert(sizeof(RWMutexFactory) == 0x1, "EA::Thread::RWMutexFactory size mismatch vs pre-release PDB");
    }
}
