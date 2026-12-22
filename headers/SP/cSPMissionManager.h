#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/eMissionID.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cEmpire; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanet; }
namespace SP { class cPlanetRecord; }
namespace SP { class cSPMission; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSimulator.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPMission_.h"
#include "eastl/bitset_1_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/list_SP__tRecentMission_eastl__allocator_.h"
#include "eastl/map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cMissionRequisite_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x11c04, size=0xcc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eMissionID;
}

namespace SP {
    class cSPMissionManager : public SP::cGonzagoSimulator, public EA::Messaging::IHandlerRC
    {
    public:
        cSPMissionManager(const SP::cSPMissionManager *);
        cSPMissionManager();
        virtual ~cSPMissionManager();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListSPMissionManager_ReadWrite[0];  // static const/member (value not captured)
        int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual EA::COM::ClassId GetClassId();
        virtual void OnTick(uint64);
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        void InitForGame();
        void ShutdownForGame();
        void PostLoad();
        virtual bool8 HandleMessage(unsigned int, void *);
        SP::cSPMission * GenerateMission(SP::cEmpire *, SP::cPlanetRecord *);
        SP::cSPMission * CreateMissionFromID(SP::eMissionID, SP::cPlanetRecord *, SP::cEmpire *, SP::cSPMission *);
        bool8 RemoveMission(SP::cSPMission *);
        void ArchiveMission(SP::cSPMission *);
        SP::cSPMission * GetMissionByID(int);
        SP::cSPMission * GetActiveMissionForEmpireAndPlanet(const SP::cEmpire *, const SP::cPlanetRecord *);
        int HasMissionConversationWithEmpireAndPlanet(const SP::cEmpire *, const unsigned int);
        bool8 IsPlanetARaidTarget(const SP::cPlanetRecord *, unsigned int *);
        const eastl::vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_ * GetMissionList();
        int GetNumNonEventMissions(bool8);
        int GetNumEventMissions();
        void SetTutorialMissionAsAccepted(SP::eMissionID);
        void SetTutorialMissionAsNotAvailable(SP::eMissionID);
        void SetTutorialMissionAsAvailable(SP::eMissionID);
        bool8 IsTutorialMissionAvailable(SP::eMissionID);
        bool8 ToggleDebugDraw();
        void DebugDraw();
        void SetCheatMissionID(SP::eMissionID);
        SP::eMissionID GetCheatMissionID();
        unsigned int GetRegisterPlanetKey(int);
        void SetRegisterPlanetKey(int, unsigned int);
        void GetRegisterSpeciesID(int, EA::ResourceMan::Key *);
        void SetRegisterSpeciesID(int, const EA::ResourceMan::Key *);
        bool8 DoMissionsPreventHostility(SP::cPlanet *, const EA::ResourceMan::Key *);
        bool8 TrackMission(SP::cSPMission *);
        bool8 UntrackMission(SP::cSPMission *);
        bool8 IsMissionTracked(SP::cSPMission *, unsigned int *);
        unsigned int GetMissionTrackColor(SP::cSPMission *);
        bool8 CanTrackMoreMissions();
        SP::cSPMission * GetMostRecentMission();
        void SetMostRecentMission(SP::cSPMission *);
        void ConsiderTracking(SP::cSPMission *);
        void RemoveNewMissionAvailableEventLog();
        void SetFlightSchoolFinished(bool8);
        bool8 GetFlightSchoolFinished();
        static SP::cSPMissionManager * sInstance;  // static const/member (value not captured)
    protected:
        void CacheProperties();
        SP::eMissionID GetNextAvailableTutorialMission();
        void UpdateTutorial(unsigned int);
        bool8 IsNPCMissionAvailable(int);
        bool8 IsColonyMissionAvailable(int);
        int GetMissionWeightForColony(SP::eMissionID);
        int GetMissionWeightForEmpire(SP::eMissionID, SP::cEmpire *);
        eastl::bitset_1_ GetMissionReqConditions();
        void AddToRecentMissionsList(SP::cSPMission *);
        bool8 IsPlanetInRecentNPCMissionsList(SP::cPlanetRecord *);
        bool8 IsPlanetInRecentColonyMissionsList(SP::cPlanetRecord *);
        void UpdateRecentMissionsList();
        void CleanupArchive(SP::cSPMission *);
        bool8 mDebugDraw;  // 0x14
        bool8 mbFirstCommunication;  // 0x15
        bool8 mbFlightSchoolFinished;  // 0x16
        SP::eMissionID mCheatMissionIDOverride;  // 0x18
        eastl::vector_SP__cMissionRequisite_eastl__sp_vector_allocator_ mTutorialMissionReqList;  // 0x1c
        eastl::vector_SP__cMissionRequisite_eastl__sp_vector_allocator_ mNPCMissionReqList;  // 0x2c
        eastl::vector_SP__cMissionRequisite_eastl__sp_vector_allocator_ mColonyMissionReqList;  // 0x3c
        eastl::map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ mTutorialMissionStates;  // 0x4c
        EA::AutoRefCount_SP__cPropertyList_ mGeneratorPropList;  // 0x68
        EA::AutoRefCount_SP__cPropertyList_ mPropList;  // 0x6c
        static const unsigned int kNumTutorialTargetPlanetKeys;  // static const/member (value not captured)
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mTutorialTargetPlanetKeys;  // 0x70
        static const unsigned int kNumTutorialSpeciesIDs;  // static const/member (value not captured)
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mTutorialSpeciesIDs;  // 0x80
        static const unsigned int kMaxNumTrackedMissions;  // static const/member (value not captured)
        eastl::vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_ mTrackedMissions;  // 0x90
        static unsigned int kTrackColors[16];  // static const/member (value not captured)
        EA::AutoRefCount_SP__cSPMission_ mMostRecentMissionSlot;  // 0xa0
        eastl::list_SP__tRecentMission_eastl__allocator_ mRecentNPCMissions;  // 0xa4
        eastl::list_SP__tRecentMission_eastl__allocator_ mRecentColonyMissions;  // 0xb0
        unsigned int mMaxNumMissions;  // 0xbc
        unsigned int mMaxNumCompletedMissions;  // 0xc0
        unsigned int mTimeGapBetweenNPCMissions;  // 0xc4
        unsigned int mTimeGapBetweenColonyMissions;  // 0xc8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMissionManager) == 0xcc, "SP::cSPMissionManager size mismatch vs pre-release PDB");
}
