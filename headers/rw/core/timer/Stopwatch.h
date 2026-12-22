#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41181, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace timer {
            class Stopwatch
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
        enum Units {
                    UnitsCycles = 0,
                    UnitsCPUCycles = 1,
                    UnitsNanoseconds = 2,
                    UnitsMicroseconds = 3,
                    UnitsMilliseconds = 4,
                    UnitsSeconds = 5,
                    UnitsMinutes = 6,
                    UnitsUserDefined = 1000,
                };
                Stopwatch(const rw::core::timer::Stopwatch *);
                Stopwatch(rw::core::timer::Stopwatch::Units, bool8);
                virtual ~Stopwatch();
                rw::core::timer::Stopwatch::Units GetUnits();
                void SetUnits(rw::core::timer::Stopwatch::Units);
                void SetUserDefinedCyclesPerUnit(float);
                void Start();
                void Stop();
                void Reset();
                void Restart();
                bool8 IsRunning();
                uint64 GetElapsedTime();
                void SetElapsedTime(uint64);
                float GetElapsedTimeFloat();
                void SetElapsedTimeFloat(float);
                static uint64 GetStopwatchCycle();
                static uint64 GetStopwatchFrequency();
                static float GetStopwatchCyclesPerUnit(rw::core::timer::Stopwatch::Units);
                static uint64 GetCPUCycle();
                static uint64 GetCPUFrequency();
                static float GetCPUCyclesPerUnit(rw::core::timer::Stopwatch::Units);
            protected:
                rw::core::timer::Stopwatch::Units mUnits;  // 0x8
                uint64 mStartTime;  // 0x10
                uint64 mTotalElapsedTime;  // 0x18
                float mStopwatchCyclesToUnitsCoefficient;  // 0x20
            public:
                void __dflt_ctor_closure();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Stopwatch) == 0x28, "rw::core::timer::Stopwatch size mismatch vs pre-release PDB");
        }
    }
}
