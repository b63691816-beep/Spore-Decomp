#pragma once
#include "SP/eConversationGroupID.h"
#include "SP/eMissionState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cCity; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "SP/cSPMission.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_unsigned___int64_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x29edb, size=0x1c8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "SP/cSPMissionExplore_tCityInfo.h"
    #include "eastl/map_unsigned___int64_SP__cSPMissionExplore__tCityInfo_eastl__less_unsigned___int64__eastl__51f069a7.h"
namespace SP {
class cSPMissionExplore : public SP::cSPMission
    {
    public:
        typedef SP::cSPMissionExplore_tCityInfo tCityInfo;
        enum eExploreMissionState {
            kVisitPlanet = 0,
            kReturnForReward = 1,
        };
        cSPMissionExplore(const SP::cSPMissionExplore *);
        cSPMissionExplore();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPMissionExplore_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 Init();
        virtual SP::eMissionState Update(unsigned int);
        virtual SP::eConversationGroupID GetConversationGroupID();
        virtual bool8 HasProgressDisplay();
        virtual void GetProgressDisplayText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual bool8 GetTagString(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void ShutdownSystems();
        virtual void OnAccept();
        virtual void Fulfill();
        virtual bool8 IsFulfilled();
        virtual void AddMessageHandlers();
        virtual void RemoveMessageHandlers();
    private:
        SP::cSPMissionExplore::eExploreMissionState mExploreMissionState;  // 0x188
        bool8 mVisitCities;  // 0x18c
        float mVisitRadius;  // 0x190
        float mEffectHeight;  // 0x194
        float mEffectHeightJitter;  // 0x198
        int mNumCitiesToVisit;  // 0x19c
        int mNumVisitedCities;  // 0x1a0
        unsigned int mExploreType;  // 0x1a4
        bool8 mCityVisitInfoInitialized;  // 0x1a8
        eastl::map_unsigned___int64_SP__cSPMissionExplore__tCityInfo_eastl__less_unsigned___int64__eastl__allocator_ mCityVisitInfo;  // 0x1ac
        void ReturnForRewards();
        void SetSubstate(SP::cSPMissionExplore::eExploreMissionState);
        void InitCityEffects();
        void DestroyCityEffects();
        void MarkCityVisitedInMiniMap(SP::cCity *);
        void RevertMiniMapIcons();
        uint64 MakeKeyFromPos(const cSPVector3 *);
    public:
        virtual ~cSPMissionExplore();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSPMissionExplore) == 0x1c8, "SP::cSPMissionExplore size mismatch vs pre-release PDB");
}
