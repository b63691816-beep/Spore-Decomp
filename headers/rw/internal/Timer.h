#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5227, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace internal {
        class Timer
        {
        public:
            Timer();
            void Start();
            void Stop();
            void Write(const char *);
            void Reset();
        private:
            unsigned int start;  // 0x0
            unsigned int stop;  // 0x4
            unsigned int accumulated;  // 0x8
        };

        static_assert(sizeof(Timer) == 0xc, "rw::internal::Timer size mismatch vs pre-release PDB");
    }
}
