#pragma once
namespace EA { namespace Thread { class RWMutexParameters; }}
// Generated from App1.pdb TPI stream - type_index=0x28af, size=0x100
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class EARWMutexData;

namespace EA {
    namespace Thread {
        class RWMutex
        {
        public:
        enum Result {
                kResultError = -1,
                kResultTimeout = -2,
            };
        enum LockType {
                kLockTypeNone = 0,
                kLockTypeRead = 1,
                kLockTypeWrite = 2,
            };
            RWMutex(const EA::Thread::RWMutex *);
            RWMutex(const EA::Thread::RWMutexParameters *, bool8);
            ~RWMutex();
            bool8 Init(const EA::Thread::RWMutexParameters *);
            int Lock(EA::Thread::RWMutex::LockType, const unsigned int *);
            int Unlock();
            int GetLockCount(EA::Thread::RWMutex::LockType);
            void * GetPlatformData();
        protected:
            EARWMutexData mRWMutexData;  // 0x0
        public:
            void __dflt_ctor_closure();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RWMutex) == 0x100, "EA::Thread::RWMutex size mismatch vs pre-release PDB");
    }
}
