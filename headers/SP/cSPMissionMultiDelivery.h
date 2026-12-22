#pragma once
#include "SP/eConversationGroupID.h"
#include "SP/cSPMissionMultiDelivery_tItemInfo.h"
#include "SP/cSPMissionMultiDelivery_tBuyerInfo.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cString.h"
namespace SP { class cEmpire; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanet; }
namespace SP { class cStarRecord; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "SP/cSPMission.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x24b27, size=0x1f0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cString;
}

    #include "eastl/vector_SP__cSPMissionMultiDelivery__tBuyerInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPMissionMultiDelivery__tItemInfo_eastl__sp_vector_allocator_.h"
namespace SP {
class cSPMissionMultiDelivery : public SP::cSPMission
    {
    public:
        typedef SP::cSPMissionMultiDelivery_tItemInfo tItemInfo;
        typedef SP::cSPMissionMultiDelivery_tBuyerInfo tBuyerInfo;
        enum eMultiDeliveryMissionState {
            kStateFindAndDeliverItems = 0,
            kStateReturnForRewards = 1,
        };
        cSPMissionMultiDelivery(const SP::cSPMissionMultiDelivery *);
        cSPMissionMultiDelivery();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPMissionMultiDelivery_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Init();
        virtual void Shutdown();
        virtual void OnComplete();
        virtual SP::eConversationGroupID OnDelivery(SP::cEmpire *, SP::cPlanet *);
        virtual bool8 GetTagString(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual SP::eConversationGroupID GetConversationGroupID();
        virtual SP::eConversationGroupID GetDynamicResponseID(SP::cEmpire *, unsigned int);
        virtual bool8 HasConversationWith(const SP::cEmpire *, const unsigned int);
        virtual void DebugDraw();
        virtual void Fulfill();
        virtual bool8 IsFulfilled();
        virtual bool8 ShowStarMapDestinationIndicator(bool8);
        virtual int GetTotalTravelCost();
        virtual float GetTotalTravelDistance();
        virtual bool8 HandleMessage(unsigned int, void *);
        int GetNumItems();
        int GetNumBuyers();
        bool8 IsItemPickedUpInPlanet(const SP::cPlanet *);
        bool8 IsItemPickedUpInPlanet(unsigned int);
        int GetTotalNumItemsNeededByBuyer(unsigned int);
        int GetNumItemsDeliveredToBuyer(unsigned int);
        void GetBuyerPlanetName(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetItemPlanetName(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void AddMessageHandlers();
        virtual void RemoveMessageHandlers();
        SP::cSPMissionMultiDelivery::eMultiDeliveryMissionState mMultiDeliveryMissionState;  // 0x188
    private:
        eastl::vector_SP__cSPMissionMultiDelivery__tBuyerInfo_eastl__sp_vector_allocator_ mBuyerList;  // 0x18c
        eastl::vector_SP__cSPMissionMultiDelivery__tItemInfo_eastl__sp_vector_allocator_ mItemList;  // 0x19c
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mStarMapDestEffectIDList;  // 0x1ac
        EA::ResourceMan::Key mArtifactCargoItemID;  // 0x1bc
        EA::ResourceMan::Key mBuyerPaymentItemID;  // 0x1c8
        SP::cString mArtifactItemName;  // 0x1d4
        bool8 PickFetchItem();
        bool8 PickBuyerPaymentItem();
        bool8 PickBuyerPlanets(unsigned int, unsigned int);
        bool8 PickItemPlanets(unsigned int, unsigned int);
        SP::cSPMissionMultiDelivery::tItemInfo * GetItemInfoForPlanet(SP::cPlanet *);
        const SP::cSPMissionMultiDelivery::tItemInfo * GetItemInfoForPlanet(const SP::cPlanet *);
        bool8 IsInBuyerPlanetList(const SP::cPlanet *);
        bool8 IsItemDeliveredToBuyer(const SP::cPlanet *);
        bool8 DeliverItemsToBuyer(SP::cPlanet *, int, int *);
        int GetMinNumBuyers();
        int GetMaxNumBuyers();
        int GetMinNumItems();
        int GetMaxNumItems();
        int GetNumItemsNotDeliveredToBuyer(SP::cPlanet *);
        bool8 PickedUpAllItems();
        bool8 DeliveredToAllBuyers();
        void GetItemPlanetStarName(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetItemPlanetNameList(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetFetchItemName(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void DebugDrawLineToPlanet(SP::cPlanet *, float, float, float, float);
        void ReturnForRewards();
        void SetSubstate(SP::cSPMissionMultiDelivery::eMultiDeliveryMissionState);
        unsigned int CreateStarMapDestinationIndicator(SP::cStarRecord *, SP::cStarRecord *);
    public:
        virtual ~cSPMissionMultiDelivery();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSPMissionMultiDelivery) == 0x1f0, "SP::cSPMissionMultiDelivery size mismatch vs pre-release PDB");
}
