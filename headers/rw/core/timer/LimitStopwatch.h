#pragma once
#include "rw/core/timer/Stopwatch.h"
// Generated from App1.pdb TPI stream - type_index=0x41192, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace timer {
            class LimitStopwatch : public rw::core::timer::Stopwatch
            {
            public:
                LimitStopwatch(const rw::core::timer::LimitStopwatch *);
                LimitStopwatch(rw::core::timer::Stopwatch::Units);
                virtual ~LimitStopwatch();
                void SetTimeLimit(unsigned int, bool8);
                bool8 IsTimeUp();
                int64 GetTimeRemaining();
                float GetTimeRemainingFloat();
            protected:
                uint64 mEndTime;  // 0x28
            public:
                void __dflt_ctor_closure();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(LimitStopwatch) == 0x30, "rw::core::timer::LimitStopwatch size mismatch vs pre-release PDB");
        }
    }
}
