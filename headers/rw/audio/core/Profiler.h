#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9b9c, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class System;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class Profiler
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                float GetCpuLastSecond();
                void Start();
                void End();
            private:
                static rw::audio::core::Profiler * CreateInstance(rw::audio::core::System *);
                virtual void Release();
                static const int WRAP_BITS;  // static const/member (value not captured)
                static const int INT_BITS;  // static const/member (value not captured)
                double mNextTick;  // 0x8
                float mCurrentCpu;  // 0x10
                unsigned int mCyclesPerSecond;  // 0x14
                unsigned int mStartCycleSecond;  // 0x18
                unsigned int mStartCycle;  // 0x1c
                unsigned int mLastCycle;  // 0x20
                unsigned int mPeakCycles;  // 0x24
                int mFirstVal;  // 0x28
                int mWrapCount;  // 0x2c
                rw::audio::core::System * mpSystem;  // 0x30
                virtual ~Profiler();
            public:
                Profiler(const rw::audio::core::Profiler *);
                Profiler();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            private:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Profiler) == 0x38, "rw::audio::core::Profiler size mismatch vs pre-release PDB");
        }
    }
}
