#pragma once
#include "SP/eConversationGroupID.h"
#include "SP/eMissionState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanetRecord; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "SP/cSPMission.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_SP__cFetchSample_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x24b22, size=0x1e8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
class cSPVector3;

namespace SP {
    class cSPMissionFetch : public SP::cSPMission
    {
    public:
        enum eTypeOfFetch {
            kFetchInvalid = -1,
            kFetchArtifact = 434908299,
            kFetchPlant = 114672780,
            kFetchAnimal = 767988009,
            kFetchPlantOrAnimal = 1936474495,
            kFetchTribeCitizen = -80013771,
            kFetchCivCitizen = 1050233643,
            kFetchEmpireCitizen = 1765878147,
            kFetchSample = 601528575,
            kFetchCommodity = -1078702900,
            kFetchRare = 2127292149,
        };
        enum eFetchMissionState {
            kMissionStateFetchItem = 0,
            kMissionStateDropOffItem = 1,
            kMissionStateReturnForReward = 2,
            kMissionStateTimeExpired = 3,
        };
        cSPMissionFetch(const SP::cSPMissionFetch *);
        cSPMissionFetch();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPMissionFetch_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 Init();
        virtual void PostLoad();
        virtual SP::eMissionState Update(unsigned int);
        virtual SP::eConversationGroupID GetConversationGroupID();
        virtual unsigned int GetProgressTextID();
        virtual void GetStatusText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUIShortDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUIMediumDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUILongDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual bool8 GetTagString(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual bool8 VerifyTargetPlanet(SP::cPlanetRecord *);
        virtual void Fulfill();
        virtual bool8 IsFulfilled();
        virtual bool8 IsFailed();
        virtual void AddMessageHandlers();
        virtual void RemoveMessageHandlers();
        virtual void DebugDraw();
        virtual void GetFetchItemName(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void StartDropOffPhase();
        bool8 IsInDropOffPhase();
    private:
        SP::cSPMissionFetch::eFetchMissionState mFetchMissionState;  // 0x188
        SP::cSPMissionFetch::eTypeOfFetch mTypeOfFetch;  // 0x18c
        EA::ResourceMan::Key mFetchArtifactCargoItemID;  // 0x190
        cSPVector3 mFetchArtifactPos;  // 0x19c
        EA::ResourceMan::Key mFetchPlantSpeciesKey;  // 0x1a8
        EA::ResourceMan::Key mFetchAnimalSpeciesKey;  // 0x1b4
        EA::ResourceMan::Key mFetchCommodityKey;  // 0x1c0
        eastl::vector_SP__cFetchSample_eastl__sp_vector_allocator_ mSamplerPlate;  // 0x1cc
        bool8 mDropOffRequired;  // 0x1dc
        float mDropOffDistance;  // 0x1e0
        virtual void OnComplete();
        virtual void OnTimerExpire();
        void ReadTypeOfFetch();
        void ReadDropOffFields();
        bool8 HasPickedFetchItem();
        bool8 PickFetchItem();
        bool8 IsFetchItemInInventory();
        void ReturnForRewards();
        void ValidateSpecies(EA::ResourceMan::Key *);
        void SetSubstate(SP::cSPMissionFetch::eFetchMissionState);
    public:
        virtual ~cSPMissionFetch();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMissionFetch) == 0x1e8, "SP::cSPMissionFetch size mismatch vs pre-release PDB");
}
