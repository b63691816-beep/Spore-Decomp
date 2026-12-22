#pragma once
namespace EA { namespace Thread { class ConditionParameters; }}
namespace EA { namespace Thread { class Mutex; }}
// Generated from App1.pdb TPI stream - type_index=0x28e5, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class EAConditionData;

namespace EA {
    namespace Thread {
        class Condition
        {
        public:
        enum Result {
                kResultOK = 0,
                kResultError = -1,
                kResultTimeout = -2,
            };
            Condition(const EA::Thread::Condition *);
            Condition(const EA::Thread::ConditionParameters *, bool8);
            ~Condition();
            bool8 Init(const EA::Thread::ConditionParameters *);
            EA::Thread::Condition::Result Wait(EA::Thread::Mutex *, const unsigned int *);
            bool8 Signal(bool8);
            void * GetPlatformData();
        protected:
            EAConditionData mConditionData;  // 0x0
        public:
            void __dflt_ctor_closure();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Condition) == 0x60, "EA::Thread::Condition size mismatch vs pre-release PDB");
    }
}
