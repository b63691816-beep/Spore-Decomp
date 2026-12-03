#pragma once
#include "EA/Allocator/GeneralAllocator.h"
// Generated from App1.pdb TPI stream - type_index=0x4262f, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMemoryProfile
    {
    public:
        class cMemoryUsage
        {
        public:
            unsigned int mByteCounts[22];  // 0x0  (was [88] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int mBlockCounts[22];  // 0x58  (was [88] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int mTotalByteCount;  // 0xb0
            unsigned int mTotalBlockCount;  // 0xb4
        };
        class cMemoryStats
        {
        public:
            unsigned int mNumAllocs;  // 0x0
            unsigned int mAllocSize;  // 0x4
            unsigned int mNumFrees;  // 0x8
            unsigned int mFreeSize;  // 0xc
        };
        static bool8 Init(bool8);
        static bool8 Shutdown();
        static void Update();
        static void LogFilenamesNextFrame(int);
        static void RecordCallstacks(bool8);
        static const SP::cMemoryProfile::cMemoryUsage * GetMemoryUsage();
        static const SP::cMemoryProfile::cMemoryStats * GetMemoryStats();
        static const char * GetMemoryTagName(int);
        static void MemoryHook(const EA::Allocator::GeneralAllocator::HookInfo *, void *);
    };

    static_assert(sizeof(cMemoryProfile) == 0x1, "SP::cMemoryProfile size mismatch vs pre-release PDB");
}
