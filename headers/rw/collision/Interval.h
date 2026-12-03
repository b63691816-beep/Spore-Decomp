#pragma once
// Generated from App1.pdb TPI stream - type_index=0x15dc3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class Interval
        {
        public:
            float min;  // 0x0
            float max;  // 0x4
            float padding[2];  // 0x8  (was [8] in PDB dump: dim was bytes, sizeof(float)=4)
            Interval(float, float);
            Interval();
            unsigned int Overlaps(const rw::collision::Interval *);
        };

        static_assert(sizeof(Interval) == 0x10, "rw::collision::Interval size mismatch vs pre-release PDB");
    }
}
