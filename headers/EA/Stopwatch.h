#pragma once
// Generated from App1.pdb TPI stream - type_index=0x27d4, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch
    {
    public:
        enum Units {
            kUnitsCycles = 0,
            kUnitsCPUCycles = 1,
            kUnitsNanoseconds = 2,
            kUnitsMicroseconds = 3,
            kUnitsMilliseconds = 4,
            kUnitsSeconds = 5,
            kUnitsMinutes = 6,
            kUnitsUserDefined = 1000,
        };
        Stopwatch(const EA::Stopwatch *);
        Stopwatch(int, bool8);
        ~Stopwatch();
        int GetUnits();
        void SetUnits(int);
        void Start();
        void Stop();
        void Reset();
        void Restart();
        bool8 IsRunning();
        uint64 GetElapsedTime();
        void SetElapsedTime(uint64);
        float GetElapsedTimeFloat();
        void SetElapsedTimeFloat(float);
        void SetCyclesPerUnit(float);
        float GetCyclesPerUnit();
        static uint64 GetStopwatchCycle();
        static uint64 GetStopwatchFrequency();
        static float GetUnitsPerStopwatchCycle(EA::Stopwatch::Units);
        static uint64 GetCPUCycle();
        static uint64 GetCPUFrequency();
        static float GetUnitsPerCPUCycle(EA::Stopwatch::Units);
    protected:
        uint64 mnStartTime;  // 0x0
        uint64 mnTotalElapsedTime;  // 0x8
        int mnUnits;  // 0x10
        float mfStopwatchCyclesToUnitsCoefficient;  // 0x14
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(Stopwatch) == 0x18, "EA::Stopwatch size mismatch vs pre-release PDB");
}
