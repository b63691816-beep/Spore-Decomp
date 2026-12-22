#pragma once
namespace EA { namespace Thread { class MutexParameters; }}
// Generated from App1.pdb TPI stream - type_index=0x28c8, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class EAMutexData;

namespace EA {
    namespace Thread {
        class Mutex
        {
        public:
        enum Result {
                kResultError = -1,
                kResultTimeout = -2,
            };
            Mutex(const EA::Thread::Mutex *);
            Mutex(const EA::Thread::MutexParameters *, bool8);
            ~Mutex();
            bool8 Init(const EA::Thread::MutexParameters *);
            int Lock(const unsigned int *);
            int Unlock();
            int GetLockCount();
            bool8 HasLock();
            void * GetPlatformData();
        protected:
            EAMutexData mMutexData;  // 0x0
        public:
            void __dflt_ctor_closure();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Mutex) == 0x30, "EA::Thread::Mutex size mismatch vs pre-release PDB");
    }
}
