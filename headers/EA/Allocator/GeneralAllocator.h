#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1ac2, size=0x524
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class GeneralAllocator
        {
        public:
        enum DataType { DataType__opaque_fwd = 0x7fffffff };  // C++03: opaque enum fwd-decl ': int' not allowed
        enum HookSubType { HookSubType__opaque_fwd = 0x7fffffff };  // C++03: opaque enum fwd-decl ': int' not allowed
        enum HookType { HookType__opaque_fwd = 0x7fffffff };  // C++03: opaque enum fwd-decl ': int' not allowed
        enum HeapValidationLevel { HeapValidationLevel__opaque_fwd = 0x7fffffff };  // C++03: opaque enum fwd-decl ': int' not allowed
            // vtable pointer at offset 0x0 (implicit)
        class SnapshotImage
            {
            public:
                uint64 mData[256];  // 0x0
            };
        class PPMAutoMutex
            {
            public:
                void * mpMutex;  // 0x0
                PPMAutoMutex(void *);
                ~PPMAutoMutex();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        class InitCallbackNode
            {
            public:
                void (__near_c *mpInitCallbackFunction)(EA::Allocator::GeneralAllocator *, bool8, void *);  // 0x0
                void * mpContext;  // 0x4
                EA::Allocator::GeneralAllocator::InitCallbackNode * mpNext;  // 0x8
            };
        class HookInfo
            {
            public:
                EA::Allocator::GeneralAllocator * mpGeneralAllocator;  // 0x0
                bool8 mbEntry;  // 0x4
                EA::Allocator::GeneralAllocator::HookType mHookType;  // 0x8
                EA::Allocator::GeneralAllocator::HookSubType mHookSubType;  // 0xc
                unsigned int mnSizeInputTotal;  // 0x10
                const void * mpDataInput;  // 0x14
                unsigned int mnCountInput;  // 0x18
                unsigned int mnSizeInput;  // 0x1c
                const unsigned int * mpSizeInputArray;  // 0x20
                unsigned int mnAlignmentInput;  // 0x24
                int mnAllocationFlags;  // 0x28
                void * mpDataOutput;  // 0x2c
                void * * mpArrayOutput;  // 0x30
                unsigned int mnSizeOutput;  // 0x34
            };
        class CoreBlock
            {
            public:
                char * mpCore;  // 0x0
                unsigned int mnSize;  // 0x4
                unsigned int mnReservedSize;  // 0x8
                bool8 mbMMappedMemory;  // 0xc
                bool8 mbShouldFree;  // 0xd
                bool8 mbShouldFreeOnShutdown;  // 0xe
                bool8 mbShouldTrim;  // 0xf
                unsigned int (__near_c *mpCoreFreeFunction)(EA::Allocator::GeneralAllocator *, void *, unsigned int, void *);  // 0x10
                void * mpCoreFreeFunctionContext;  // 0x14
                EA::Allocator::GeneralAllocator::CoreBlock * mpPrevCoreBlock;  // 0x18
                EA::Allocator::GeneralAllocator::CoreBlock * mpNextCoreBlock;  // 0x1c
            };
        class Chunk
            {
            public:
                unsigned int mnPriorSize;  // 0x0
                unsigned int mnSize;  // 0x4
                EA::Allocator::GeneralAllocator::Chunk * mpPrevChunk;  // 0x8
                EA::Allocator::GeneralAllocator::Chunk * mpNextChunk;  // 0xc
            };
        class BlockInfo
            {
            public:
                const void * mpCore;  // 0x0
                const void * mpBlock;  // 0x4
                unsigned int mnBlockSize;  // 0x8
                void * mpData;  // 0xc
                unsigned int mnDataSize;  // 0x10
                char mBlockType;  // 0x14
                bool8 mbMemoryMapped;  // 0x15
            };
        class Snapshot
            {
            public:
                int mnMagicNumber;  // 0x0
                unsigned int mnSizeOfThis;  // 0x4
                int mnBlockTypeFlags;  // 0x8
                bool8 mbUserAllocated;  // 0xc
                bool8 mbReport;  // 0xd
                bool8 mbDynamic;  // 0xe
                EA::Allocator::GeneralAllocator::CoreBlock * mpCurrentCoreBlock;  // 0x10
                EA::Allocator::GeneralAllocator::Chunk * mpCurrentChunk;  // 0x14
                EA::Allocator::GeneralAllocator::Chunk * mpCurrentMChunk;  // 0x18
                unsigned int mnBlockInfoCount;  // 0x1c
                unsigned int mnBlockInfoIndex;  // 0x20
                EA::Allocator::GeneralAllocator::BlockInfo mBlockInfo[24];  // 0x24
                Snapshot(unsigned int, int);
            };
        enum BinType {
                kBinTypeNone = 0,
                kBinTypeFast = 1,
                kBinTypeNormal = 2,
                kBinTypeTop = 3,
            };
        enum AllocationFlags {
                kAllocationFlagNone = 0,
                kAllocationFlagLow = 0,
                kAllocationFlagHigh = 1,
                kAllocationFlagPerm = 1,
                kAllocationFlagEndFit = 2,
                kAllocationFlagBestFit = 4,
                kAllocationFlagMMap = 8,
                kAllocationFlagReserved = -16777216,
                kAllocationFlagRetry = 1073741824,
                kAllocationFlagInternal = (-2147483647 - 1),
            };
        enum Alignment {
                kAlignmentMin = 8,
                kAlignmentMax = 65536,
                kAlignmentOffsetMin = 8,
                kAlignmentOffsetMax = 65536,
            };
        enum AddressType {
                kAddressTypeOwned = -1,
                kAddressTypeAllocated = 0,
                kAddressTypeSpecific = 1,
            };
            static const int kTypeId;  // static const/member (value not captured)
            GeneralAllocator(const EA::Allocator::GeneralAllocator *);
            GeneralAllocator(void *, unsigned int, bool8, bool8, unsigned int (__near_c *)(EA::Allocator::GeneralAllocator *, void *, unsigned int, void *), void *);
            virtual ~GeneralAllocator();
            virtual bool8 Init(void *, unsigned int, bool8, bool8, unsigned int (__near_c *)(EA::Allocator::GeneralAllocator *, void *, unsigned int, void *), void *);
            virtual bool8 Shutdown();
            virtual void * AsInterface(int);
            virtual void * Malloc(unsigned int, int);
            virtual void * Calloc(unsigned int, unsigned int, int);
            virtual void * Realloc(void *, unsigned int, int);
            virtual void Free(void *);
            virtual void * MallocAligned(unsigned int, unsigned int, unsigned int, int);
            virtual void * * MallocMultiple(unsigned int, const unsigned int *, void * *, int);
            virtual void * * MallocMultiple(unsigned int, unsigned int, void * *, int);
            virtual bool8 AddCore(void *, unsigned int, bool8, bool8, unsigned int (__near_c *)(EA::Allocator::GeneralAllocator *, void *, unsigned int, void *), void *);
            virtual unsigned int TrimCore(unsigned int);
            virtual void ClearCache();
            virtual void SetMallocFailureFunction(bool8 (__near_c *)(EA::Allocator::GeneralAllocator *, unsigned int, unsigned int, void *), void *);
            void SetAssertionFailureFunction(void (__near_c *)(const char *, void *), void *);
            void AssertionFailure(const char *);
            virtual void SetHookFunction(void (__near_c *)(const EA::Allocator::GeneralAllocator::HookInfo *, void *), void *);
            void Lock(bool8);
            const char * GetName();
            void SetName(const char *);
            virtual void SetOption(int, int);
            static void SetInitCallback(EA::Allocator::GeneralAllocator::InitCallbackNode *, bool8);
            virtual unsigned int GetUsableSize(const void *);
            virtual unsigned int GetBlockSize(const void *, bool8);
            virtual unsigned int GetLargestFreeBlock(bool8);
            virtual void SetTraceFunction(void (__near_c *)(const char *, void *), void *);
            virtual void SetTraceFieldDelimiters(unsigned char, unsigned char);
            virtual bool8 ValidateHeap(EA::Allocator::GeneralAllocator::HeapValidationLevel);
            virtual void SetAutoHeapValidation(EA::Allocator::GeneralAllocator::HeapValidationLevel, unsigned int);
            virtual void TraceAllocatedMemory(void (__near_c *)(const char *, void *), void *, void *, unsigned int);
            virtual unsigned int DescribeData(const void *, char *, unsigned int);
            virtual const void * ValidateAddress(const void *, int);
            virtual bool8 IsAddressHigh(const void *);
            virtual void * TakeSnapshot(int, bool8, void *, unsigned int);
            virtual void FreeSnapshot(void *);
            virtual bool8 ReportHeap(bool8 (__near_c *)(const EA::Allocator::GeneralAllocator::BlockInfo *, void *), void *, int, bool8, void *, unsigned int);
            virtual const void * ReportBegin(void *, int, bool8, void *, unsigned int);
            virtual const EA::Allocator::GeneralAllocator::BlockInfo * ReportNext(const void *, int);
            virtual void ReportEnd(const void *);
        protected:
            virtual void * MallocInternal(unsigned int, int);
            virtual void * CallocInternal(unsigned int, unsigned int, int);
            virtual void * ReallocInternal(void *, unsigned int, int);
            virtual void FreeInternal(void *);
            virtual void * MallocAlignedInternal(unsigned int, unsigned int, unsigned int, int);
            virtual void * * MallocMultipleInternal(unsigned int, unsigned int, const unsigned int *, void * *, int);
            virtual EA::Allocator::GeneralAllocator::Chunk * ExtendCoreInternal(unsigned int);
            virtual EA::Allocator::GeneralAllocator::Chunk * AddCoreInternal(unsigned int);
            virtual bool8 FreeCore(EA::Allocator::GeneralAllocator::CoreBlock *, bool8);
            virtual void * MMapMalloc(unsigned int);
            virtual void * MMapAllocInternal(unsigned int, unsigned int *);
            virtual void MMapFreeInternal(void *, unsigned int);
            virtual void ClearFastBins();
            static bool8 GetIsPowerOf2(unsigned int);
            static bool8 GetIsMinAligned(void *);
            static bool8 GetIsAligned(void *, unsigned int);
            static char * AlignUp(void *, unsigned int);
            static unsigned int AlignUp(unsigned int, unsigned int);
            static unsigned int GetPageSize();
            static bool8 RequestIsWithinRange(unsigned int);
            bool8 GetCoreIsContiguous();
            void AdjustHighFence();
            void SetNewTopChunk(EA::Allocator::GeneralAllocator::Chunk *, bool8);
            void AdjustTopChunk(EA::Allocator::GeneralAllocator::Chunk *, unsigned int);
            bool8 ChunkMatchesLowHigh(int, const EA::Allocator::GeneralAllocator::Chunk *, const unsigned int);
            static int ChunkMatchesBlockType(const EA::Allocator::GeneralAllocator::Chunk *, int);
            static void SetFencepostAfterChunk(const EA::Allocator::GeneralAllocator::Chunk *, unsigned int);
            static void AddDoubleFencepost(EA::Allocator::GeneralAllocator::Chunk *, int);
            static EA::Allocator::GeneralAllocator::Chunk * MakeChunkFromCore(void *, unsigned int, int);
            void GetBlockInfoForCoreBlock(const EA::Allocator::GeneralAllocator::CoreBlock *, EA::Allocator::GeneralAllocator::BlockInfo *);
            void GetBlockInfoForChunk(const EA::Allocator::GeneralAllocator::Chunk *, EA::Allocator::GeneralAllocator::BlockInfo *, const void *);
            static void * GetPostHeaderPtrFromChunkPtr(const EA::Allocator::GeneralAllocator::Chunk *);
            static void * GetDataPtrFromChunkPtr(const EA::Allocator::GeneralAllocator::Chunk *);
            static EA::Allocator::GeneralAllocator::Chunk * GetChunkPtrFromDataPtr(const void *);
            static unsigned int GetChunkSizeFromDataSize(unsigned int);
            static unsigned int GetChunkSizeFromDataSizeChecked(unsigned int);
            unsigned int GetMMapChunkSizeFromDataSize(unsigned int);
            static EA::Allocator::GeneralAllocator::Chunk * GetMMapChunkFromMMapListChunk(const EA::Allocator::GeneralAllocator::Chunk *);
            static int GetChunkIsInternal(const EA::Allocator::GeneralAllocator::Chunk *);
            static void SetChunkIsInternal(EA::Allocator::GeneralAllocator::Chunk *);
            static void ClearChunkIsInternal(EA::Allocator::GeneralAllocator::Chunk *);
            static int GetChunkIsFastBin(const EA::Allocator::GeneralAllocator::Chunk *);
            static void SetChunkIsFastBin(EA::Allocator::GeneralAllocator::Chunk *);
            static void ClearChunkIsFastBin(EA::Allocator::GeneralAllocator::Chunk *);
            static int GetChunkIsMMapped(const EA::Allocator::GeneralAllocator::Chunk *);
            static int GetPrevChunkIsInUse(const EA::Allocator::GeneralAllocator::Chunk *);
            static unsigned int GetChunkSize(const EA::Allocator::GeneralAllocator::Chunk *);
            static unsigned int GetUsableChunkSize(const EA::Allocator::GeneralAllocator::Chunk *);
            static EA::Allocator::GeneralAllocator::Chunk * GetNextChunk(const EA::Allocator::GeneralAllocator::Chunk *);
            static EA::Allocator::GeneralAllocator::Chunk * GetPrevChunk(const EA::Allocator::GeneralAllocator::Chunk *);
            static EA::Allocator::GeneralAllocator::Chunk * GetChunkAtOffset(const EA::Allocator::GeneralAllocator::Chunk *, int);
            static int GetChunkIsInUse(const EA::Allocator::GeneralAllocator::Chunk *);
            static void SetChunkIsInUse(EA::Allocator::GeneralAllocator::Chunk *);
            static void ClearChunkInUse(EA::Allocator::GeneralAllocator::Chunk *);
            static int GetChunkInUseOffset(const EA::Allocator::GeneralAllocator::Chunk *, int);
            static void SetChunkInUseOffset(EA::Allocator::GeneralAllocator::Chunk *, int);
            static void ClearChunkInUseOffset(EA::Allocator::GeneralAllocator::Chunk *, int);
            static void SetChunkSize(EA::Allocator::GeneralAllocator::Chunk *, unsigned int);
            static void SetChunkSizePreserveFlags(EA::Allocator::GeneralAllocator::Chunk *, unsigned int);
            static unsigned int GetNextChunkPrevSize(const EA::Allocator::GeneralAllocator::Chunk *, unsigned int);
            static void SetNextChunkPrevSize(EA::Allocator::GeneralAllocator::Chunk *, unsigned int);
            static void LinkChunk(EA::Allocator::GeneralAllocator::Chunk *, EA::Allocator::GeneralAllocator::Chunk *, EA::Allocator::GeneralAllocator::Chunk *);
            static void UnlinkChunk(const EA::Allocator::GeneralAllocator::Chunk *);
            EA::Allocator::GeneralAllocator::Chunk * FindPriorChunk(const EA::Allocator::GeneralAllocator::Chunk *);
            EA::Allocator::GeneralAllocator::Chunk * GetInitialTopChunk();
            EA::Allocator::GeneralAllocator::Chunk * FindAndSetNewTopChunk();
            bool8 GetChunkIsListHead(const EA::Allocator::GeneralAllocator::Chunk *);
            bool8 GetChunkIsFenceChunk(const EA::Allocator::GeneralAllocator::Chunk *);
            static EA::Allocator::GeneralAllocator::Chunk * GetFenceChunk(const EA::Allocator::GeneralAllocator::CoreBlock *);
            EA::Allocator::GeneralAllocator::BinType FindChunkBin(const EA::Allocator::GeneralAllocator::Chunk *);
            EA::Allocator::GeneralAllocator::Chunk * GetBin(int);
            EA::Allocator::GeneralAllocator::Chunk * GetUnsortedBin();
            static EA::Allocator::GeneralAllocator::Chunk * GetFirstChunkInBin(const EA::Allocator::GeneralAllocator::Chunk *);
            static EA::Allocator::GeneralAllocator::Chunk * GetLastChunkInBin(const EA::Allocator::GeneralAllocator::Chunk *);
            static EA::Allocator::GeneralAllocator::Chunk * GetNextBin(EA::Allocator::GeneralAllocator::Chunk *);
            static bool8 SizeIsWithinSmallBinRange(unsigned int);
            static int GetSmallBinIndexFromChunkSize(unsigned int);
            static int GetLargeBinIndexFromChunkSize(unsigned int);
            static int GetBinIndexFromChunkSize(unsigned int);
            static int GetBinBitmapWordFromBinIndex(int);
            static int GetBinBitmapBitFromBinIndex(int);
            void MarkBinBitmapBit(int);
            void UnmarkBinBitmapBit(int);
            int GetBinBitmapBit(int);
            static unsigned int GetFastBinIndexFromChunkSize(unsigned int);
            int GetFastBinChunksExist();
            void SetFastBinChunksExist(bool8);
            unsigned int GetMaxFastBinChunkSize();
            void SetMaxFastBinDataSize(unsigned int);
            virtual void LinkCoreBlock(EA::Allocator::GeneralAllocator::CoreBlock *, EA::Allocator::GeneralAllocator::CoreBlock *);
            virtual void UnlinkCoreBlock(EA::Allocator::GeneralAllocator::CoreBlock *);
            virtual EA::Allocator::GeneralAllocator::CoreBlock * FindCoreBlockForAddress(const void *);
            virtual int CheckChunk(const EA::Allocator::GeneralAllocator::Chunk *);
            virtual int CheckFreeChunk(const EA::Allocator::GeneralAllocator::Chunk *);
            virtual int CheckUsedChunk(const EA::Allocator::GeneralAllocator::Chunk *);
            virtual int CheckRemallocedChunk(const EA::Allocator::GeneralAllocator::Chunk *, unsigned int);
            virtual int CheckMallocedChunk(const EA::Allocator::GeneralAllocator::Chunk *, unsigned int, bool8, bool8);
            virtual int CheckMMappedChunk(const EA::Allocator::GeneralAllocator::Chunk *);
            virtual int CheckState(EA::Allocator::GeneralAllocator::HeapValidationLevel);
            virtual unsigned int DescribeChunk(const EA::Allocator::GeneralAllocator::Chunk *, char *, unsigned int, bool8);
            virtual EA::Allocator::GeneralAllocator::DataType GetDataPreview(const void *, unsigned int, char *, wchar_t *, unsigned int);
            static void TraceFunctionDefault(const char *, void *);
            static void AssertionFailureFunctionDefault(const char *, void *);
            bool8 mbInitialized;  // 0x4
            unsigned int mnMaxFastBinChunkSize;  // 0x8
            EA::Allocator::GeneralAllocator::Chunk * mpFastBinArray[10];  // 0xc  (was [40] in PDB dump: dim was bytes, sizeof(EA::Allocator::GeneralAllocator::Chunk *)=4)
            EA::Allocator::GeneralAllocator::Chunk * mpBinArray[256];  // 0x34  (was [1024] in PDB dump: dim was bytes, sizeof(EA::Allocator::GeneralAllocator::Chunk *)=4)
            unsigned int mBinBitmap[4];  // 0x434  (was [16] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            EA::Allocator::GeneralAllocator::Chunk * mpTopChunk;  // 0x444
            EA::Allocator::GeneralAllocator::Chunk * mpLastRemainderChunk;  // 0x448
            EA::Allocator::GeneralAllocator::CoreBlock mHeadCoreBlock;  // 0x44c
            void * mpHighFence;  // 0x46c
            bool8 mbHighFenceInternallyDisabled;  // 0x470
            bool8 mbSystemAllocEnabled;  // 0x471
            int mnCheckChunkReentrancyCount;  // 0x474
            unsigned char mcTraceFieldDelimiter;  // 0x478
            unsigned char mcTraceRecordDelimiter;  // 0x479
            EA::Allocator::GeneralAllocator::HeapValidationLevel mAutoHeapValidationLevel;  // 0x47c
            unsigned int mnAutoHeapValidationFrequency;  // 0x480
            unsigned int mnAutoHeapValidationEventCount;  // 0x484
            bool8 mbHeapValidationActive;  // 0x488
            int mnMMapCount;  // 0x48c
            unsigned int mnMMapMallocTotal;  // 0x490
            int mnMMapMaxAllowed;  // 0x494
            unsigned int mnMMapThreshold;  // 0x498
            bool8 mbMMapTopDown;  // 0x49c
            EA::Allocator::GeneralAllocator::Chunk mHeadMMapChunk;  // 0x4a0
            void (__near_c *mpHookFunction)(const EA::Allocator::GeneralAllocator::HookInfo *, void *);  // 0x4b0
            void * mpHookFunctionContext;  // 0x4b4
            bool8 (__near_c *mpMallocFailureFunction)(EA::Allocator::GeneralAllocator *, unsigned int, unsigned int, void *);  // 0x4b8
            void * mpMallocFailureFunctionContext;  // 0x4bc
            unsigned int mnMaxMallocFailureCount;  // 0x4c0
            void (__near_c *mpAssertionFailureFunction)(const char *, void *);  // 0x4c4
            void * mpAssertionFailureFunctionContext;  // 0x4c8
            void (__near_c *mpTraceFunction)(const char *, void *);  // 0x4cc
            void * mpTraceFunctionContext;  // 0x4d0
            unsigned int mnTrimThreshold;  // 0x4d4
            unsigned int mnTopPad;  // 0x4d8
            char * mpInitialTopChunk;  // 0x4dc
            unsigned int mnPageSize;  // 0x4e0
            unsigned int mnNewCoreSize;  // 0x4e4
            unsigned int mnCoreIncrementSize;  // 0x4e8
            bool8 mbTraceInternalMemory;  // 0x4ec
            void * mpMutex;  // 0x4f0
            unsigned int mpMutexData[8];  // 0x4f4  (was [32] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned char mnFillFree;  // 0x514
            unsigned char mnFillDelayedFree;  // 0x515
            unsigned char mnFillNew;  // 0x516
            unsigned char mnFillGuard;  // 0x517
            unsigned char mnFillUnusedCore;  // 0x518
            const char * mpName;  // 0x51c
            char mNotifyInitState;  // 0x520
            static const EA::Allocator::GeneralAllocator::InitCallbackNode * mpInitCallbackNode;  // static const/member (value not captured)
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(GeneralAllocator) == 0x524, "EA::Allocator::GeneralAllocator size mismatch vs pre-release PDB");
    }
}
