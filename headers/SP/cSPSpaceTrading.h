#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cCity; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanetRecord; }
namespace SP { class cPropertyList; }
namespace SP { class cSPPlanetaryArtifact; }
namespace SP { class cSPSpaceInventoryItem; }
namespace SP { class cString; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cNPCStore_.h"
#include "EA/AutoRefCount_SP__cSPSpaceInventoryItem_.h"
#include "eastl/fixed_vector_EA__AutoRefCount_SP__cNPCStore__5_1_.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPSpaceInventoryItem__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x22c22, size=0xcc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

#include "SP/cSPSpaceTrading_eRareState.h"
    #include "eastl/map_EA__ResourceMan__Key_enum_SP__cSPSpaceTrading__eRareState_eastl__less_EA__ResourceMan__9abf0466.h"
#include "SP/cSPSpaceTrading_cRareGroups.h"
#include "eastl/vector_SP__cSPSpaceTrading__cRareGroups_eastl__sp_vector_allocator_.h"
namespace SP {
class cSPSpaceTrading : public SP::cGonzagoSubsystem, public EA::Messaging::IHandlerRC
    {
    public:
        enum eTryAdd {
            kFail = 0,
            kSuccess = 1,
            kNoMoney = 2,
            kNoRoom = 3,
        };
        typedef SP::cSPSpaceTrading_eRareState eRareState;
        static const eRareState kNotFound = SP::kNotFound;
        static const eRareState kFound = SP::kFound;
        typedef SP::cSPSpaceTrading_cRareGroups cRareGroups;
        enum __unnamed {
            kTool = -1069176413,
            kUpgrade = 1323090623,
            kSpice = 137033025,
            kRare = 2127292149,
            kGroup = -350584734,
        };
        cSPSpaceTrading(const SP::cSPSpaceTrading *);
        cSPSpaceTrading();
        virtual ~cSPSpaceTrading();
        virtual int AddRef();
        virtual int Release();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        void InitForGame();
        void ShutdownForGame();
        virtual bool8 HandleMessage(unsigned int, void *);
        static SP::cDataSerializerGeneric smDataSerializerListSPSpaceTrading_ReadWrite[0];  // static const/member (value not captured)
        void ChooseNPCSpices(SP::cPlanetRecord *, bool8);
        void CreateNPCInventory(SP::cPlanetRecord *, SP::cString *);
        void AddCitySpicePile(SP::cPlanetRecord *, const EA::ResourceMan::Key *, unsigned int, SP::cCity *);
        void CollectSpicePile(bool8, SP::cSPPlanetaryArtifact *);
        void AddCommodityToInventory(const EA::ResourceMan::Key *, unsigned int);
        void AddTradeRouteSpice(SP::cPlanetRecord *, SP::cPlanetRecord *);
        void AddRareCommodity(SP::cPlanetRecord *);
        unsigned int GetRareGroupCount();
        unsigned int GetRareGroupMemberCount(unsigned int);
        EA::ResourceMan::Key GetRareGroupMember(unsigned int, unsigned int);
        SP::cSPSpaceTrading::eRareState GetRareState(const EA::ResourceMan::Key *);
        bool8 IsRareGroupComplete(unsigned int, bool8);
        unsigned int GetRareGroupIndex(unsigned int);
        void SetRareState(const EA::ResourceMan::Key *, SP::cSPSpaceTrading::eRareState);
        void ResetNPCCaches();
        void DestroyNPCInventory();
        SP::cSPSpaceInventoryItem * GetNPCGiving(unsigned int);
        SP::cSPSpaceInventoryItem * GetNPCGetting(unsigned int);
        int GetTradeProfit();
        int GetCargoUsageDelta(bool8, SP::cSPSpaceInventoryItem *);
        SP::cSPSpaceInventoryItem * FindNPCItem(const SP::cSPSpaceInventoryItem *);
        unsigned int GetDefaultItemCount(const SP::cSPSpaceInventoryItem *);
        SP::cSPSpaceTrading::eTryAdd ModifyTrade(bool8, bool8, SP::cSPSpaceInventoryItem *);
        void PerformTrade();
        void CancelTrade();
        void CreateCommodityFromID(SP::cSPSpaceInventoryItem * *, const EA::ResourceMan::Key *, unsigned int, float);
        bool8 IsToolAvailableForTrading(const SP::cPropertyList *);
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mFoodCommodities;  // 0x20
    private:
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mCommodities;  // 0x30
        eastl::fixed_vector_EA__AutoRefCount_SP__cNPCStore__5_1_ mNPCStore;  // 0x40
        eastl::vector_EA__AutoRefCount_SP__cSPSpaceInventoryItem__eastl__sp_vector_allocator_ mNPCGiving;  // 0x68
        eastl::vector_EA__AutoRefCount_SP__cSPSpaceInventoryItem__eastl__sp_vector_allocator_ mNPCGetting;  // 0x78
        unsigned int mCurrentStore;  // 0x88
        eastl::map_EA__ResourceMan__Key_enum_SP__cSPSpaceTrading__eRareState_eastl__less_EA__ResourceMan__Key__eastl__allocator_ mRareMap;  // 0x8c
        eastl::vector_SP__cSPSpaceTrading__cRareGroups_eastl__sp_vector_allocator_ mRareGroups;  // 0xa8
        void RefreshRareGroups();
        void RefreshCommodities();
        void BuildSpiceCommodities();
        void RefreshNPCSpiceCosts(SP::cPlanetRecord *);
        float GetReofferDifficultyModifier();
        float GetToolCostDifficultyModifier();
        bool8 AreBasicToolConditionsMet(const SP::cPropertyList *);
        int ConsiderSellingTool(bool8, SP::cPlanetRecord *, EA::ResourceMan::Key);
        void ConsiderBuyingRareGroup(EA::ResourceMan::Key);
        void ConsiderBuyingRare(EA::ResourceMan::Key);
        void ConsiderBuyingSpice(SP::cPlanetRecord *, EA::ResourceMan::Key);
        int ConsiderSellingSpice(SP::cPlanetRecord *, EA::ResourceMan::Key);
        EA::Messaging::AutoHandler mAutoHandler;  // 0xb8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSPSpaceTrading) == 0xcc, "SP::cSPSpaceTrading size mismatch vs pre-release PDB");
}
