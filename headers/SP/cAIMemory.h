#pragma once
#include "EA/AutoRefCount_SP__cGameData_.h"
namespace SP { class cGameData; }
// Generated from App1.pdb TPI stream - type_index=0x1d15e, size=0xe4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAIMemory
    {
    public:
        class cMemory
        {
        public:
            cMemory(const SP::cAIMemory::cMemory *);
            cMemory();
            ~cMemory();
            unsigned int mType;  // 0x0
            float mRetentionTime;  // 0x4
            unsigned int mInts[4];  // 0x8  (was [16] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            float mFloats[4];  // 0x8  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
            void * mPointers[4];  // 0x8  (was [16] in PDB dump: dim was bytes, sizeof(void *)=4)
            EA::AutoRefCount_SP__cGameData_ mpMemoryItem;  // 0x18
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        enum __unnamed {
            kMaxNumMemories = 8,
            kNumData = 4,
        };
        unsigned int mCachedTypes;  // 0x0
        SP::cAIMemory::cMemory mMemories[224];  // 0x4
        cAIMemory(const SP::cAIMemory *);
        cAIMemory();
        ~cAIMemory();
        void Update(float);
        SP::cAIMemory::cMemory * Remember(unsigned int, float, SP::cGameData *, unsigned int);
        SP::cAIMemory::cMemory * IsRemembered(unsigned int, const SP::cGameData *, unsigned int);
        SP::cAIMemory::cMemory * GetFirstMatchingMemory(unsigned int, SP::cGameData *, unsigned int);
        bool8 HasMemory(unsigned int);
        int GetMemories(unsigned int, SP::cAIMemory::cMemory * *, int);
        void Forget(SP::cAIMemory::cMemory *);
        void ForgetItem(SP::cGameData *);
        void ForgetAll(unsigned int);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAIMemory) == 0xe4, "SP::cAIMemory size mismatch vs pre-release PDB");
}
