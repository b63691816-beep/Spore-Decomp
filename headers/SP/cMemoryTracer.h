#pragma once
#include "SP/cMemoryTracer_cBlockInfo.h"
namespace EA { namespace Allocator { class GeneralAllocatorDebug; }}
// Generated from App1.pdb TPI stream - type_index=0x2fb17, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_SP__cMemoryTracer__cBlockInfo_eastl__sp_vector_allocator_.h"
namespace SP {
class cMemoryTracer
    {
    public:
        enum eTraceSortType {
            kTraceSortAddress = 0,
            kTraceSortFile = 1,
            kTraceSortSequence = 2,
            kTraceSortSize = 3,
            kTraceSortTag = 4,
            kTraceSortVTable = 5,
            kTraceSortNone = 6,
        };
        typedef SP::cMemoryTracer_cBlockInfo cBlockInfo;
        cMemoryTracer(const SP::cMemoryTracer *);
        cMemoryTracer();
        ~cMemoryTracer();
        void TakeSnapshot(EA::Allocator::GeneralAllocatorDebug *);
        void FreeSnapshot();
        void Sort(SP::cMemoryTracer::eTraceSortType);
        unsigned int GetBlockCount();
        const SP::cMemoryTracer::cBlockInfo * GetBlockInfo(unsigned int);
        unsigned int GetFragmentationInfo(unsigned int *, unsigned int *);
        void OutputToLog(const char *, int);
    protected:
        eastl::vector_SP__cMemoryTracer__cBlockInfo_eastl__sp_vector_allocator_ mBlockInfo;  // 0x0
        unsigned int mNumFreeBlocks;  // 0x10
        unsigned int mNumInternalBlocks;  // 0x14
        unsigned int mTotalFreeSize;  // 0x18
        unsigned int mTotalInternalSize;  // 0x1c
        unsigned int mLargestFreeBlock;  // 0x20
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cMemoryTracer) == 0x24, "SP::cMemoryTracer size mismatch vs pre-release PDB");
}
