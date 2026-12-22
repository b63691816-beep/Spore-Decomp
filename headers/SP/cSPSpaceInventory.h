#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/eInventoryItemType.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace EA { class AutoRefCount_SP__cSPSpaceInventoryItem_; }
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceInventoryItem; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "EA/AutoRefCount_SP__cSPSpaceInventoryItem_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPSpaceInventoryItem__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x12e60, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSpaceInventory : public SP::cGameData
    {
    private:
        cSPSpaceInventory();
        cSPSpaceInventory(const SP::cSPSpaceInventory *);
    public:
        enum __unnamed {
            kTakeAllAmmo = -1,
        };
        virtual ~cSPSpaceInventory();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        static SP::cDataSerializerGeneric smDataSerializerListSpaceInventory_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual bool8 CheckAndReplaceData();
        virtual void Init();
        virtual void SetMaxItemCountPerItem(int);
        virtual unsigned int GetInventoryCount();
        virtual const SP::cSPSpaceInventoryItem * GetItem(unsigned int);
        virtual int FindItemIndex(SP::eInventoryItemType, const EA::ResourceMan::Key *);
        virtual SP::cSPSpaceInventoryItem * GetTool(const EA::ResourceMan::Key *);
        virtual int FindByType(SP::eInventoryItemType, int);
        virtual bool8 HasItem(SP::eInventoryItemType, const EA::ResourceMan::Key *);
        virtual bool8 HasTool(const EA::ResourceMan::Key *);
        virtual bool8 RemoveFromInventory(SP::cSPSpaceInventoryItem *);
        virtual bool8 TakeFromInventory(unsigned int, EA::AutoRefCount_SP__cSPSpaceInventoryItem_ *, int);
        virtual bool8 AddToInventory(SP::cSPSpaceInventoryItem *, SP::cSPSpaceInventoryItem *, bool8);
        virtual SP::cSPSpaceInventoryItem * GetItemInCargoSlot(const SP::cSPSpaceInventoryItem *);
        virtual int GetCargoSlotCount();
        virtual int GetEmptyCargoSlotCount();
        virtual bool8 GetEmptyCargoSlot(SP::cSPSpaceInventoryItem * *);
        virtual void AddCargoSlot(int);
        static void CreateCargoItem(SP::cSPSpaceInventoryItem * *, EA::ResourceMan::Key);
    protected:
        virtual bool8 IsCargoSlotEmpty(SP::cSPSpaceInventoryItem *);
        eastl::vector_EA__AutoRefCount_SP__cSPSpaceInventoryItem__eastl__sp_vector_allocator_ mInventoryItems;  // 0x2c
        int mMaxItemCountPerItem;  // 0x3c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSpaceInventory) == 0x40, "SP::cSPSpaceInventory size mismatch vs pre-release PDB");
}
