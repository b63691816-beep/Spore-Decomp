#pragma once
namespace EA { namespace Thread { class SemaphoreParameters; }}
// Generated from App1.pdb TPI stream - type_index=0x2911, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class EASemaphoreData;

namespace EA {
    namespace Thread {
        class Semaphore
        {
        public:
        enum Result {
                kResultError = -1,
                kResultTimeout = -2,
            };
            Semaphore(const EA::Thread::Semaphore *);
            Semaphore(int);
            Semaphore(const EA::Thread::SemaphoreParameters *, bool8);
            ~Semaphore();
            bool8 Init(const EA::Thread::SemaphoreParameters *);
            int Wait(const unsigned int *);
            int Post(int);
            int GetCount();
            void * GetPlatformData();
        protected:
            EASemaphoreData mSemaphoreData;  // 0x0
        public:
            void __dflt_ctor_closure();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Semaphore) == 0x10, "EA::Thread::Semaphore size mismatch vs pre-release PDB");
    }
}
