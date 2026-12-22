#pragma once
namespace EA { namespace Thread { class Futex; }}
// Generated from App1.pdb TPI stream - type_index=0x2864, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class FutexFactory
        {
        public:
            static EA::Thread::Futex * CreateFutex();
            static void DestroyFutex(EA::Thread::Futex *);
            static unsigned int GetFutexSize();
            static EA::Thread::Futex * ConstructFutex(void *);
            static void DestructFutex(EA::Thread::Futex *);
        };

        static_assert(sizeof(FutexFactory) == 0x1, "EA::Thread::FutexFactory size mismatch vs pre-release PDB");
    }
}
