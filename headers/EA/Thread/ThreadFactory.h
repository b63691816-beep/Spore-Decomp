#pragma once
namespace EA { namespace Thread { class Thread; }}
// Generated from App1.pdb TPI stream - type_index=0x4119b, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class ThreadFactory
        {
        public:
            static EA::Thread::Thread * CreateThread();
            static void DestroyThread(EA::Thread::Thread *);
            static unsigned int GetThreadSize();
            static EA::Thread::Thread * ConstructThread(void *);
            static void DestructThread(EA::Thread::Thread *);
        };

        static_assert(sizeof(ThreadFactory) == 0x1, "EA::Thread::ThreadFactory size mismatch vs pre-release PDB");
    }
}
