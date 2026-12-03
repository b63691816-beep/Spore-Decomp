#pragma once
#include "rw/core/thread/RwConditionData.h"
namespace rw { namespace core { namespace thread { class ConditionParameters; }}}
namespace rw { namespace core { namespace thread { class Mutex; }}}
// Generated from App1.pdb TPI stream - type_index=0x41475, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class RwConditionData;
        }
    }
}

namespace rw {
    namespace core {
        namespace thread {
            class Condition
            {
            public:
        enum Result {
                    kResultOK = 0,
                    kResultError = -1,
                    kResultTimeout = -2,
                };
                Condition(const rw::core::thread::Condition *);
                Condition(const rw::core::thread::ConditionParameters *, bool8);
                ~Condition();
                bool8 Init(const rw::core::thread::ConditionParameters *);
                rw::core::thread::Condition::Result Wait(rw::core::thread::Mutex *, const unsigned int *);
                bool8 Signal(bool8);
                void * GetPlatformData();
            protected:
                rw::core::thread::RwConditionData mConditionData;  // 0x0
            public:
                void __dflt_ctor_closure();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Condition) == 0x58, "rw::core::thread::Condition size mismatch vs pre-release PDB");
        }
    }
}
