#pragma once
#include "EA/Stopwatch.h"
// Generated from App1.pdb TPI stream - type_index=0x2979, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class LimitStopwatch : public EA::Stopwatch
    {
    public:
        LimitStopwatch(const EA::LimitStopwatch *);
        LimitStopwatch(int, unsigned int, bool8);
        void SetTimeLimit(unsigned int, bool8);
        bool8 IsTimeUp();
        int64 GetTimeRemaining();
        float GetTimeRemainingFloat();
    protected:
        uint64 mnEndTime;  // 0x18
    public:
        ~LimitStopwatch();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(LimitStopwatch) == 0x20, "EA::LimitStopwatch size mismatch vs pre-release PDB");
}
