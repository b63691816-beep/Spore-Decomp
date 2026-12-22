#pragma once
namespace EA { namespace Thread { class Condition; }}
// Generated from App1.pdb TPI stream - type_index=0x2939, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class ConditionFactory
        {
        public:
            static EA::Thread::Condition * CreateCondition();
            static void DestroyCondition(EA::Thread::Condition *);
            static unsigned int GetConditionSize();
            static EA::Thread::Condition * ConstructCondition(void *);
            static void DestructCondition(EA::Thread::Condition *);
        };

        static_assert(sizeof(ConditionFactory) == 0x1, "EA::Thread::ConditionFactory size mismatch vs pre-release PDB");
    }
}
