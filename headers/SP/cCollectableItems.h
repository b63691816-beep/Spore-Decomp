#pragma once
namespace eastl { class fixed_hash_map_unsigned___int64_SP__cCollectableItems__cStaticItemInfo_256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_; }
#include "EA/ResourceMan/Key.h"
#include "SP/cCollectableItems_cStaticItemInfo.h"
#include "SP/eRowType.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cRuntimeCreatureResource; }
namespace eastl { class fixed_vector_unsigned___int64_64_1_; }
namespace eastl { class fixed_vector_unsigned___int64_8_1_; }
namespace eastl { class vector_unsigned___int64_eastl__sp_vector_allocator_; }
#include "SP/cISerializableObject.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/binary_function_unsigned___int64___unsigned___int64___bool_.h"
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/fixed_hash_map_unsigned___int64_unsigned_char_256_257_1_eastl__hash_unsigned___int64__east_b75e171d.h"
#include "eastl/fixed_hash_multimap_unsigned___int64_unsigned___int64_256_257_1_eastl__hash_unsigned___int_728cca0b.h"
#include "eastl/fixed_vector_unsigned___int64_64_1_.h"
#include "eastl/fixed_vector_unsigned___int64_8_1_.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned___int64_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x181aa, size=0x8380
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/fixed_hash_map_unsigned___int64_SP__cCollectableItems__cStaticItemInfo_256_257_1_eastl__ha_6c6c9f3a.h"
namespace SP {
class cCollectableItems : public SP::cISerializableObject, public EA::RefCountVTemplate_int_
    {
    public:
        typedef SP::cCollectableItems_cStaticItemInfo cStaticItemInfo;
        class cFindItem
        {
        public:
            cFindItem(uint64, unsigned char *, const SP::cCollectableItems::cStaticItemInfo *);
            uint64 mKey;  // 0x0
            unsigned char * mpItemStatus;  // 0x8
            const SP::cCollectableItems::cStaticItemInfo * mpItemInfo;  // 0xc
        };
        enum __unnamed {
            kItemFlag_Unlocked = 1,
            kItemFlag_New = 2,
        };
        class SortItemsByColumn : public eastl::binary_function_unsigned___int64___unsigned___int64___bool_
        {
        public:
            SortItemsByColumn(eastl::fixed_hash_map_unsigned___int64_SP__cCollectableItems__cStaticItemInfo_256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ *, bool8);
            eastl::fixed_hash_map_unsigned___int64_SP__cCollectableItems__cStaticItemInfo_256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ * info;  // 0x0
            bool8 mbLowToHigh;  // 0x4
            bool8 operator()(const uint64 *, const uint64 *);
        };
        cCollectableItems(const SP::cCollectableItems *);
        cCollectableItems();
        virtual ~cCollectableItems();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 WriteSerializableObjectCheck();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        static void GetItemGroupAndInstance(uint64, unsigned int *, unsigned int *);
        static uint64 MakeItemKey(unsigned int, unsigned int);
        bool8 InitCollectableItems(unsigned int, unsigned int, unsigned int);
        void Reset();
        void ClearNewFlags();
        bool8 UnlockRandomItem(int, uint64 *, const uint64 *, const int *, bool8, bool8);
        bool8 UnlockNextLevelItem(int, uint64 *, float);
        bool8 GetItemRowInfo(uint64, int *, int *, int);
        bool8 UnlockFirstLockedItemInRow(uint64, int);
        bool8 UnlockItemFromRowType(eastl::fixed_vector_unsigned___int64_8_1_ *, SP::eRowType, int, int, const EA::ResourceMan::Key *);
        int GetItems(eastl::vector_unsigned___int64_eastl__sp_vector_allocator_ *, bool8 *, int *);
        unsigned int GetCategoryWithMostNewItems();
        bool8 IsUnlocked(uint64);
        bool8 IsUnlocked(unsigned int);
        bool8 IsNew(uint64);
        bool8 IsNew(unsigned int);
        bool8 IsUnlockable(uint64);
        bool8 IsUnlockable(unsigned int);
        bool8 IsKnownItem(uint64);
        bool8 IsKnownItem(unsigned int);
        bool8 Unlock(uint64, int);
        bool8 Unlock(unsigned int, int);
        bool8 CheckIfKeyHasBeenFlagged(uint64);
        bool8 CheckIfKeyHasBeenFlagged(unsigned int);
        bool8 Lock(uint64);
        uint64 GetSetID(uint64);
        unsigned int GetEffectID(uint64);
        int GetNumUnlockLevels();
        int GetNumUnlocksForLevel(int);
        int GetUnlockPoints();
        void SetUnlockPoints(int);
        void ModifyUnlockPoints(int);
        uint64 GetDefaultGroupId();
        void AddStaticItemInfo(uint64, int, unsigned int, int, int, float, unsigned int);
        void AddStaticItemInfo(unsigned int, int, unsigned int, int, int, float, unsigned int);
        int GetNumTotalItems();
        int GetNumUnlockedItems();
        void Merge(SP::cCollectableItems *);
        void EnsureBaseUnlocksForEditor(unsigned int);
        bool8 mbUnknownItemsAreUnlocked;  // 0xc
    protected:
        bool8 LoadConfiguration(unsigned int, unsigned int);
        bool8 AddCollectableItemInfo(const EA::ResourceMan::Key, unsigned int, int, int);
        uint64 GetSetRowKey(uint64);
        bool8 UnlockSet(const eastl::fixed_vector_unsigned___int64_8_1_ *, int);
        void FillSetRowKeys(eastl::fixed_vector_unsigned___int64_64_1_ *, SP::eRowType, int, SP::cRuntimeCreatureResource *);
        bool8 CheckSetRowKeyMapData(uint64, SP::eRowType, int);
        eastl::fixed_vector_unsigned___int64_64_1_ mItemSetRowMapIds;  // 0x10
        eastl::fixed_hash_multimap_unsigned___int64_unsigned___int64_256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ mItemSetRowMultiMap;  // 0x228
        eastl::fixed_hash_map_unsigned___int64_SP__cCollectableItems__cStaticItemInfo_256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ mStaticItemInfos;  // 0x2284
        eastl::fixed_hash_map_unsigned___int64_unsigned_char_256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ mItemStatusInfos;  // 0x6300
        eastl::vector_int_eastl__sp_vector_allocator_ mNumUnlocksPerLevel;  // 0x835c
        int mUnlockPoints;  // 0x836c
        unsigned int mDefaultItemGroupId;  // 0x8370
        float mFindPercentageLevelMultiplier;  // 0x8374
        float mGlobalFindPercentageMultiplier;  // 0x8378
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cCollectableItems) == 0x8380, "SP::cCollectableItems size mismatch vs pre-release PDB");
}
