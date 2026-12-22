#pragma once
namespace EA { namespace Thread { class ThreadLocalStorage; }}
// Generated from App1.pdb TPI stream - type_index=0x2930, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class ThreadLocalStorageFactory
        {
        public:
            static EA::Thread::ThreadLocalStorage * CreateThreadLocalStorage();
            static void DestroyThreadLocalStorage(EA::Thread::ThreadLocalStorage *);
            static unsigned int GetThreadLocalStorageSize();
            static EA::Thread::ThreadLocalStorage * ConstructThreadLocalStorage(void *);
            static void DestructThreadLocalStorage(EA::Thread::ThreadLocalStorage *);
        };

        static_assert(sizeof(ThreadLocalStorageFactory) == 0x1, "EA::Thread::ThreadLocalStorageFactory size mismatch vs pre-release PDB");
    }
}
