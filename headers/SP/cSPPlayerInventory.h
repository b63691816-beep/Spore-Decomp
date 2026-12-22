#pragma once
#include "SP/cSPSpaceToolData.h"
#include "SP/eAdjectiveResult.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
namespace EA { class AutoRefCount_SP__cSPSpaceInventoryItem_; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceInventoryItem; }
namespace SP { class cSPSpaceToolData; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPSpaceInventoryItem__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cSPSpaceInventory.h"
#include "EA/AutoRefCount_SP__cSPSpaceInventoryItem_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPSpaceInventoryItem__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x26235, size=0xac
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cSPPlayerInventory : public SP::cSPSpaceInventory
    {
    private:
        cSPPlayerInventory();
        cSPPlayerInventory(const SP::cSPPlayerInventory *);
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static SP::cDataSerializerGeneric smDataSerializerListcSPPlayerInventory_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual ~cSPPlayerInventory();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 AddToInventory(SP::cSPSpaceInventoryItem *, SP::cSPSpaceInventoryItem *, bool8);
        virtual bool8 RemoveFromInventory(SP::cSPSpaceInventoryItem *);
        virtual bool8 TakeFromInventory(unsigned int, EA::AutoRefCount_SP__cSPSpaceInventoryItem_ *, int);
        virtual void Init();
        bool8 UnlockTool(const EA::ResourceMan::Key *);
        SP::cSPSpaceToolData * GetToolFromToolID(const EA::ResourceMan::Key *);
        const eastl::vector_EA__AutoRefCount_SP__cSPSpaceInventoryItem__eastl__sp_vector_allocator_ * GetEnabledTools();
        const eastl::vector_EA__AutoRefCount_SP__cSPSpaceInventoryItem__eastl__sp_vector_allocator_ * GetUnlockableTools();
        const void UseToolSet(unsigned int);
        void UnlockTransitionRewards(SP::eAdjectiveResult);
        void UnlockMeaningOfLifeRewards();
        void AddToUnlockableTools(SP::cSPSpaceInventoryItem *);
        virtual EA::ResourceMan::Key GetActiveToolID();
        SP::cSPSpaceToolData * GetActiveTool();
        virtual void SetActiveTool(const EA::ResourceMan::Key *);
        void SetDefaultToolForType(SP::cSPSpaceToolData::eToolType, const EA::ResourceMan::Key *);
        EA::ResourceMan::Key GetDefaultToolForType(SP::cSPSpaceToolData::eToolType);
        void EnableStartingTools();
        bool8 HasAnyInterstellarDrives();
    private:
        void LoadToolData();
        eastl::vector_EA__AutoRefCount_SP__cSPSpaceInventoryItem__eastl__sp_vector_allocator_ mUnlockableTools;  // 0x40
        eastl::vector_EA__AutoRefCount_SP__cSPSpaceInventoryItem__eastl__sp_vector_allocator_ mTransitionRewardTools;  // 0x50
        eastl::vector_EA__AutoRefCount_SP__cSPSpaceInventoryItem__eastl__sp_vector_allocator_ mMeaningOfLifeRewardTools;  // 0x60
        EA::ResourceMan::Key mSelectedToolID;  // 0x70
        EA::ResourceMan::Key mDefaultWeapon;  // 0x7c
        EA::ResourceMan::Key mDefaultCargoTool;  // 0x88
        EA::ResourceMan::Key mDefaultMainTool;  // 0x94
        EA::ResourceMan::Key mDefaultTerraformTool;  // 0xa0
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlayerInventory) == 0xac, "SP::cSPPlayerInventory size mismatch vs pre-release PDB");
}
