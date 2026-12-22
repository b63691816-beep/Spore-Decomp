#pragma once
#include "EA/Allocator/GeneralAllocatorDebug_HashTable_HashPair.h"
#include "EA/Allocator/GeneralAllocator.h"
// Generated from App1.pdb TPI stream - type_index=0x1b51, size=0x6b8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class GeneralAllocator;
    }
}

namespace EA {
    namespace Allocator {
        class GeneralAllocatorDebug : public EA::Allocator::GeneralAllocator
        {
        public:
        enum OptionDebug {
                kOptionEnableMetrics = 1000,
                kOptionEnablePtrValidation = 1001,
            };
        class Metrics
            {
            public:
                uint64 mnAllocationCount;  // 0x0
                uint64 mnAllocationCountHistorical;  // 0x8
                uint64 mnAllocationCountMax;  // 0x10
                uint64 mnAllocationVolume;  // 0x18
                uint64 mnAllocationVolumeHistorical;  // 0x20
                uint64 mnAllocationVolumeMax;  // 0x28
                uint64 mnFreeCountHistorical;  // 0x30
                uint64 mnFreeVolumeHistorical;  // 0x38
            };
        enum MetricType {
                kMetricTypeAll = 0,
                kMetricTypeSystem = 1,
                kMetricTypeDebug = 2,
                kMetricTypeUser = 3,
                kMetricTypeCount = 4,
            };
        class HashTable
            {
            public:
                HashTable();
                ~HashTable();
                bool8 Insert(const void *, char *);
                bool8 Find(const void *, char * * *);
                bool8 Remove(const void *, bool8);
                void Clear(bool8, bool8);
                void Nuke();
                void SetAllocationFunction(void * (__near_c *)(unsigned int, void *), void (__near_c *)(void *, void *), void *);
                bool8 ReHash(unsigned int);
                unsigned int Hash(const void *);
                EA::Allocator::GeneralAllocatorDebug_HashTable_HashPair * * mppHashTable;  // 0x0
                bool8 mbReHashing;  // 0x4
                unsigned int mnHashTableSize;  // 0x8
                unsigned int mnHashTableSizeMin;  // 0xc
                unsigned int mnHashElementCount;  // 0x10
                void * (__near_c *mpAllocationFunction)(unsigned int, void *);  // 0x14
                void (__near_c *mpFreeFunction)(void *, void *);  // 0x18
                void * mpFunctionContext;  // 0x1c
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        class FileLineInfo
            {
            public:
                const char * mpFile;  // 0x0
                int mnLine;  // 0x4
            };
        enum DelayedFreePolicy {
                kDelayedFreePolicyNone = 0,
                kDelayedFreePolicyCount = 1,
                kDelayedFreePolicyVolume = 2,
                kDelayedFreePolicyTime = 3,
            };
        enum DefaultFillValue {
                kDefaultFillValueDisabled = 1,
                kDefaultFillValueFree = 221,
                kDefaultFillValueDelayedFree = 222,
                kDefaultFillValueNew = 205,
                kDefaultFillValueGuard = 171,
                kDefaultFillValueUnusedCore = 254,
            };
        enum DebugRecordConstants {
                kDebugBlockSizeSize = 2,
                kDebugRecordSizeSize = 2,
                kDebugRecordIdSize = 2,
                kDebugRecordOverheadSize = 4,
            };
        enum DebugDataLocation {
                kDebugDataLocationBlock = 0,
                kDebugDataLocationSeparate = 1,
                kDebugDataLocationDefault = 2,
            };
        class DebugDataInfoShared
            {
            public:
                unsigned int mnRecordSize;  // 0x0
                unsigned int mnRecordDataSize;  // 0x4
                EA::Allocator::GeneralAllocatorDebug::DebugDataLocation mDebugDataLocation;  // 0x8
            };
        class DebugDataInfo
            {
            public:
                unsigned int mnDebugDataSize;  // 0x0
                EA::Allocator::GeneralAllocatorDebug::DebugDataInfoShared mShared[14];  // 0x4  (was [168] in PDB dump: dim was bytes, sizeof(DebugDataInfoShared)=12)
                unsigned int mnBlockUsage;  // 0xac
                unsigned int mnSeparateUsage;  // 0xb0
                unsigned int mnSize;  // 0xb4
                int mnAllocationFlags;  // 0xb8
                unsigned int mnAlignment;  // 0xbc
                unsigned int mnAlignmentOffset;  // 0xc0
                EA::Allocator::GeneralAllocatorDebug::FileLineInfo mFileLineInfo;  // 0xc4
                void * mpReturnAddressArray[96];  // 0xcc
            };
        enum DebugDataId {
                kDebugDataIdNone = 0,
                kDebugDataIdAllocator = 1,
                kDebugDataIdSize = 2,
                kDebugDataIdFlags = 3,
                kDebugDataIdAlignment = 4,
                kDebugDataIdName = 5,
                kDebugDataIdPlace = 6,
                kDebugDataIdCallStack = 7,
                kDebugDataIdChecksum = 8,
                kDebugDataIdAllocationCount = 9,
                kDebugDataIdAllocationTime = 10,
                kDebugDataIdGuard = 11,
                kDebugDataIdOverhead = 12,
                kDebugDataIdGroup = 13,
                kDebugDataIdInternalCount = 14,
                kDebugDataIdUser = 1000,
            };
        class AlignmentInfo
            {
            public:
                unsigned int mnAlignment;  // 0x0
                unsigned int mnAlignmentOffset;  // 0x4
            };
            static const int kTypeId;  // static const/member (value not captured)
            GeneralAllocatorDebug(const EA::Allocator::GeneralAllocatorDebug *);
            GeneralAllocatorDebug(void *, unsigned int, bool8, bool8, unsigned int (__near_c *)(EA::Allocator::GeneralAllocator *, void *, unsigned int, void *), void *);
            virtual ~GeneralAllocatorDebug();
            virtual bool8 Init(void *, unsigned int, bool8, bool8, unsigned int (__near_c *)(EA::Allocator::GeneralAllocator *, void *, unsigned int, void *), void *);
            virtual bool8 Shutdown();
            virtual void * Malloc(unsigned int, int);
            virtual void * MallocAligned(unsigned int, unsigned int, unsigned int, int);
            virtual void * Calloc(unsigned int, unsigned int, int);
            virtual void * Realloc(void *, unsigned int, int);
            virtual void Free(void *);
            virtual unsigned int GetUsableSize(const void *);
            virtual bool8 ValidateHeap(EA::Allocator::GeneralAllocator::HeapValidationLevel);
            virtual void TraceAllocatedMemory(void (__near_c *)(const char *, void *), void *, void *, unsigned int);
            virtual void * TakeSnapshot(int, bool8, void *, unsigned int);
            virtual void FreeSnapshot(void *);
            virtual void * AsInterface(int);
            void SetAllocator(EA::Allocator::GeneralAllocator *);
            unsigned int GetDefaultDebugDataFlags();
            bool8 GetDefaultDebugDataFlag(unsigned int);
            void SetDefaultDebugDataFlags(unsigned int);
            void SetDefaultDebugDataFlag(unsigned int);
            virtual void * MallocDebug(unsigned int, int, unsigned int, const char *, const char *, int);
            virtual void * MallocAlignedDebug(unsigned int, unsigned int, unsigned int, int, unsigned int, const char *, const char *, int);
            virtual void * CallocDebug(unsigned int, unsigned int, int, unsigned int, const char *, const char *, int);
            virtual void SetDelayedFreePolicy(EA::Allocator::GeneralAllocatorDebug::DelayedFreePolicy, int);
            virtual void ClearDelayedFreeList(EA::Allocator::GeneralAllocatorDebug::DelayedFreePolicy, int);
            virtual void ClearDelayedFreeList();
            virtual const void * ValidateAddress(const void *, int);
            virtual void SetFillValues(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);
            virtual void SetGuardSize(float, unsigned int, unsigned int);
            int GetCurrentGroupId();
            int SetCurrentGroupId(int);
            virtual void SetDefaultDebugDataLocation(EA::Allocator::GeneralAllocatorDebug::DebugDataLocation);
            virtual unsigned int GetDebugDataLength(const void *, EA::Allocator::GeneralAllocatorDebug::DebugDataLocation, void * *);
            unsigned int GetDebugDataRecordLength(unsigned int);
            virtual void * GetDebugData(const void *, unsigned short, void *, unsigned int, unsigned int *, EA::Allocator::GeneralAllocatorDebug::DebugDataLocation);
            static void * GetDebugDataStatic(const char *, unsigned int, unsigned short, void *, unsigned int, unsigned int *);
            virtual void * SetDebugData(void *, unsigned short, const void *, unsigned int, EA::Allocator::GeneralAllocatorDebug::DebugDataLocation);
            static void * SetDebugDataStatic(char *, unsigned int, unsigned short, const void *, unsigned int);
            virtual const EA::Allocator::GeneralAllocatorDebug::Metrics * GetMetrics(EA::Allocator::GeneralAllocatorDebug::MetricType);
            virtual uint64 GetAllocationCount();
            virtual void SetOption(int, int);
        protected:
            virtual void * MallocInternal(unsigned int, int);
            EA::Allocator::GeneralAllocatorDebug::DebugDataLocation GetDefaultDebugDataLocation(unsigned short);
            unsigned int GetDebugDataLengthInternal(const char *, unsigned int, void * *);
            unsigned int FormatPlace(char *, unsigned int, const char *, int, const char *);
            void GetDebugInfoForAllocation(EA::Allocator::GeneralAllocatorDebug::DebugDataInfo *, unsigned int, int, unsigned int, unsigned int);
            bool8 SetDebugInfoForAllocation(EA::Allocator::GeneralAllocatorDebug::DebugDataInfo *, void *, bool8);
            unsigned int GetGuardSizeForBlock(unsigned int);
            bool8 VerifyGuardFill(const EA::Allocator::GeneralAllocator::Chunk *, bool8, bool8);
            bool8 VerifyDelayedFreeFill(const EA::Allocator::GeneralAllocator::Chunk *);
            void FreeDelayedFreeChunk(const EA::Allocator::GeneralAllocator::Chunk *);
            void DoFailureNotification(const EA::Allocator::GeneralAllocator::Chunk *, const char *);
            int CheckDelayedFreeChunk(const EA::Allocator::GeneralAllocator::Chunk *);
            virtual unsigned int DescribeChunk(const EA::Allocator::GeneralAllocator::Chunk *, char *, unsigned int, bool8);
            void CollectStats(const EA::Allocator::GeneralAllocator::Chunk *, bool8);
            bool8 AddToDebugDataMap(const void *, unsigned int, char *, bool8);
            bool8 RemoveFromDebugDataMap(const void *, bool8);
            bool8 VerifyFromDebugDataMap(const void *);
            static void * HashAllocationFunction(unsigned int, void *);
            static void HashFreeFunction(void *, void *);
            void * AllocatorMalloc(unsigned int);
            void AllocatorFree(void *);
            bool8 mbInitializedDebug;  // 0x524
            unsigned int mnDebugDataFlags;  // 0x528
            unsigned int mnNextDebugDataFlags;  // 0x52c
            const char * mpNextAllocationName;  // 0x530
            const char * mpNextAllocationFile;  // 0x534
            int mnNextAllocationLine;  // 0x538
            const char * mpNextAllocationFunc;  // 0x53c
            int mnCurrentGroupId;  // 0x540
            int mnPtrValidationDisabled;  // 0x544
            float mfGuardSizeRatio;  // 0x548
            unsigned int mnMinGuardSize;  // 0x54c
            unsigned int mnMaxGuardSize;  // 0x550
            EA::Allocator::GeneralAllocatorDebug::DelayedFreePolicy mDelayedFreePolicy;  // 0x554
            int mDelayedFreePolicyValue;  // 0x558
            EA::Allocator::GeneralAllocator::Chunk mDelayedFreeChunkListHead;  // 0x55c
            unsigned int mDelayedFreeListSize;  // 0x56c
            unsigned int mDelayedFreeVolume;  // 0x570
            bool8 mbMetricsEnabled;  // 0x574
            uint64 mnAllocationCountHistorical;  // 0x578
            EA::Allocator::GeneralAllocatorDebug::Metrics mAllocationMetrics[4];  // 0x580  (was [256] in PDB dump: dim was bytes, sizeof(Metrics)=64)
            unsigned int mnLastAllocationTime;  // 0x680
            unsigned int mnLastFreeTime;  // 0x684
            EA::Allocator::GeneralAllocator * mpAllocator;  // 0x688
            EA::Allocator::GeneralAllocatorDebug::DebugDataLocation mnDebugDataLocationDefault;  // 0x68c
            bool8 mbHashTableEnabled;  // 0x690
            EA::Allocator::GeneralAllocatorDebug::HashTable mHashTable;  // 0x694
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(GeneralAllocatorDebug) == 0x6b8, "EA::Allocator::GeneralAllocatorDebug size mismatch vs pre-release PDB");
    }
}
