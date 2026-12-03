#pragma once
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x157c, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPTimer : public EA::RefCountVTemplate_int_
    {
    public:
        uint64 mElapsedTime;  // 0x8
        uint64 mBaseTime;  // 0x10
        bool8 mRunning;  // 0x18
        uint64 (__near_c *mGetMillisecondTime)(void);  // 0x1c
        cSPTimer(const SP::cSPTimer *);
        cSPTimer(uint64 (__near_c *)(void));
        virtual ~cSPTimer();
        virtual int AddRef();
        virtual int Release();
        void Start();
        void Stop();
        void Restart();
        void RollBack(uint64);
        void Reset();
        uint64 GetElapsedTime();
        bool8 IsRunning();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPTimer) == 0x20, "SP::cSPTimer size mismatch vs pre-release PDB");
}
