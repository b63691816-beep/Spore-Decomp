#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/cGonzagoTimer.h"
#include "SP/eModelType.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cCivTransitionMiniGame; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPBadgeManager; }
namespace SP { class cSPCivTransitionData; }
namespace SP { class cSPGameDataUFO; }
namespace SP { class cSPPlayerInventory; }
namespace SP { class cSPSimPlanetHighLOD; }
namespace SP { class cStar; }
namespace SP { class cTelemetryItem; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSimulator.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__Editor__cEditorResultData_.h"
#include "EA/AutoRefCount_SP__cCivTransitionMiniGame_.h"
#include "EA/AutoRefCount_SP__cCommunityEditor_.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "EA/AutoRefCount_SP__cSPBadgeManager_.h"
#include "EA/AutoRefCount_SP__cSPGameDataUFO_.h"
#include "EA/AutoRefCount_SP__cSPMissionManager_.h"
#include "EA/AutoRefCount_SP__cSPPlayerInventory_.h"
#include "EA/AutoRefCount_SP__cSPSimPlanetHighLOD_.h"
#include "EA/AutoRefCount_SP__cSPSimulatorPlayerUFO_.h"
#include "EA/AutoRefCount_SP__cSPSimulatorWalkAround_.h"
#include "EA/AutoRefCount_SP__cSPUIBadges_.h"
#include "EA/AutoRefCount_SP__cSPUIRares_.h"
#include "EA/AutoRefCount_SP__cSPUISpaceTrading_.h"
#include "EA/AutoRefCount_SP__cSPUISpace_.h"
#include "EA/AutoRefCount_SP__cSPUITools_.h"
#include "EA/AutoRefCount_SP__cSimulatorUniverse_.h"
#include "eastl/bitset_5_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPGameDataUFO__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1d634, size=0xf0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    class cCachedEventData;
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    class cSPPieMenu;
}
namespace SP {
    class cStarRecord;
}
namespace SP {
    enum eModelType;
}

namespace SP {
    class cSPSimulatorSpaceGame : public SP::cGonzagoSimulator, public EA::Messaging::IHandlerRC
    {
    public:
        enum eTransitionType {
            kPlanetToSolar = 0,
            kSolarToPlanet = 1,
            kSolarToGalaxy = 2,
            kGalaxyToSolar = 3,
            kEntryToNewGame = 4,
            kNumTransitionTypes = 5,
        };
        enum eSimulatorSpaceGameMessages {
            kMessageImpostorCaptureDone = 44038797,
            kMessageInputFlyToPlanet = 36518126,
            kMessageInputFlyToStar = 56110435,
            kMessageInputCelestialBody = 92915787,
            kMessageInputFaceHome = 48766344,
            kMessageInputPreviewFilters = 54228536,
            kMessageCycleThruToolTrays = 85656197,
            kMessageInputUFOTarget = 50685286,
            kMessageInputTurretTarget = 81597393,
            kMessageInputDefaultAction = 50748943,
            kMessageInputCreatureTarget = 88177477,
            kMessageInputVehicleTarget = 88766470,
            kMessageInputMissileTarget = 92141536,
            kMessageMakeUfoVisible = -1856276700,
            kMessageCelebrationEffectOver = 41683681,
            kMessageShowUFOForTransition = 93375782,
            kMessageImpostorCaptureComplete = -1712479027,
            kShowCityHallPieMenu = 54307824,
            kShowBuildingPieMenu = 54307825,
            kShowTurretPieMenu = 54307826,
            kCancelCityHallPieMenu = 54307827,
            kEditCreature = 61903530,
            kCreateCreature = 63298503,
            kSellBuildingCommand = 56469481,
            kRepairBuildingCommand = 65527439,
            kDemolishBuildingCommand = 65527445,
            kSellOutpostCommand = 56553037,
            kRepairUFOCommand = 58371101,
            kBanObjectCommand = 72269375,
            kBanObjectMouseOver = 72790156,
            kBanObjectCancel = 72273241,
            kObjectMouseOver = 87295276,
            kMessageBlowUpPlanet = 83153502,
        };
        enum eContextDirection {
            kInward = 0,
            kOutward = 1,
            kNeither = 2,
        };
        enum eCityHallMenuIDs {
            kEditCityID = 58374468,
            kSellBuildingID = 58374555,
            kSellOutpostID = 58375405,
            kRepairUFOID = 58370902,
            kRepairBuildingID = 58634026,
            kDemolishBuildingID = 58634027,
        };
        cSPSimulatorSpaceGame(const SP::cSPSimulatorSpaceGame *);
        cSPSimulatorSpaceGame();
        virtual ~cSPSimulatorSpaceGame();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static SP::cDataSerializerGeneric smDataSerializerListSpaceSim_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual int AddRef();
        virtual int Release();
        virtual void OnTick(uint64);
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 HandleInputControllerMessage(unsigned int, void *);
        void OnEnterLevelEditor();
        void OnExitLevelEditor();
        void Init(const SP::cSPCivTransitionData *);
        void Shutdown();
        virtual void PreLoad();
        virtual void PostLoad();
        void OnSolarRollover(SP::cStarRecord *);
        void ChangeCameraByOffset(float, float);
        SP::cSPSimPlanetHighLOD * GetHighLODPlanetSim();
        SP::cSPPlayerInventory * GetPlayerInventory();
        SP::cSPBadgeManager * GetBadgeManager();
        void ShowPlayerCityTerritories(bool8);
        SP::cGonzagoTimer mContextSwitchTimer;  // 0x18
        EA::AutoRefCount_SP__cSPUISpace_ mSpaceUI;  // 0x38
        EA::AutoRefCount_SP__cSPUIRares_ mRaresUI;  // 0x3c
        EA::AutoRefCount_SP__cSPUITools_ mToolsUI;  // 0x40
        EA::AutoRefCount_SP__cSPUIBadges_ mBadgeUI;  // 0x44
        EA::AutoRefCount_SP__cSPUISpaceTrading_ mSpaceTradingUI;  // 0x48
        SP::eModelType mCurrentShoppingModelType;  // 0x4c
        EA::AutoRefCount_SP__cCommunityEditor_ mCommunityEditor;  // 0x50
        EA::AutoRefCount_SP__Editor__cEditorResultData_ mEditorResult;  // 0x54
        SP::cSPPieMenu * mpCityHallPieMenu;  // 0x58
        EA::AutoRefCount_SP__cGameData_ mpSelectedBuilding;  // 0x5c
        void TestUFOPlanetDeparture();
        void BakeSolarSystemImposters();
        void SetPlanetNeedsSaving();
        void ToggleShowDebugCityPlanner();
        void ClearActiveTool();
        void InitCivTransitionMiniGame();
        SP::cCivTransitionMiniGame * GetCivTransitionMiniGame();
        SP::cCachedEventData * mCachedEventData;  // 0x60
        SP::cTelemetryItem * SpaceTelemetry_Add(unsigned int);
        uint64 GetTotalSPGTime();
        static SP::cSPSimulatorSpaceGame * sInstance;  // static const/member (value not captured)
        SP::cSPGameDataUFO * GetAllyInPosse(unsigned int);
        void AddNPC_UFO(SP::cSPGameDataUFO *);
        int GetNumInterceptors();
        bool8 PlayerUnderAttackByInterceptors();
        void StartSetiAmbush();
        void StartRareAmbush();
        void FaceCameraTowards(const cSPVector3 *);
        void ConfigUpdated();
        float mfPhiOffsetGalaxy;  // 0x64
        float mfPhiOffsetSolar;  // 0x68
        float kSpaceCameraMouseRotationSpeed;  // 0x6c
        bool8 Transitioning(SP::cSPSimulatorSpaceGame::eTransitionType);
        bool8 Transitioning();
        EA::AutoRefCount_SP__cSPPlayerInventory_ mPlayerInventory;  // 0x70
        const SP::cStarRecord * GetCachedStar();
        void SetCachedStar(const SP::cStarRecord *);
        const SP::cSPGameDataUFO * GetCachedNearbyInterceptor();
        void SetCachedNearbyInterceptor(SP::cSPGameDataUFO *);
    protected:
        void PlanetContextDeactivate();
        void PlanetContextActivate();
        void SolarContextActivate(SP::cSPSimulatorSpaceGame::eContextDirection);
        void SolarContextFinishActivate(SP::cSPSimulatorSpaceGame::eContextDirection);
        void SolarContextDeactivate(SP::cStar *);
        void GalaxyContextActivate(SP::cSPSimulatorSpaceGame::eContextDirection);
        void GalaxyContextDeactivate();
        void StartTransition(SP::cSPSimulatorSpaceGame::eTransitionType);
        void EndTransition(SP::cSPSimulatorSpaceGame::eTransitionType);
        void InitMiniMap();
        void PopCameraToDestination(float);
        void GameUpdate(unsigned int);
        void GalaxyUpdate(unsigned int);
        void SolarSystemUpdate(unsigned int);
        void GalaxySpawnNPC_UFOs(float);
        void GalaxyUpdateNPC_UFOs(unsigned int);
        void GalaxyTestForIntercept();
        void GalaxyIntercept(SP::cStarRecord *);
        void SolarSystemSpawnNPC_UFOs(float);
        void SolarSystemUpdateNPC_UFOs(unsigned int);
        void SolarSystemDestroyNPC_UFOs(float);
        void DestroyNPC_UFOs(bool8);
        void UpdateNearbyKnownEmpireStars(const cSPVector3 *);
        void UpdatePosseUFO(SP::cSPGameDataUFO *, unsigned int, float, float, float);
        void UpdatePlayerUFO();
        bool8 UpdateInterceptorUFO(SP::cSPGameDataUFO *, bool8);
        void UpdateUFOStatusEffects();
        void ChaseFromGalaxyToSolar();
        void ChaseFromSolarToPlanet();
        void ChaseFromPlanetToSolar();
        void ChaseFromSolarToGalaxy();
        void StartAmbush();
        void OnBanObject(EA::ResourceMan::Key *, SP::cGameData *);
    private:
        void CheckForTowUI();
        void TriggerCinematics();
        bool8 mIsCapturingImpostor;  // 0x74
        bool8 mImpostorCaptured;  // 0x75
        eastl::bitset_5_ mTransitioning;  // 0x78
        EA::AutoRefCount_SP__cSPSimPlanetHighLOD_ mHighLODPlanetSim;  // 0x7c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSpaceMusicEffect;  // 0x80
        EA::Messaging::AutoHandler mAutoMsg;  // 0x84
        bool8 mSavePlanetOnDeactivate;  // 0x98
        EA::AutoRefCount_SP__cSPBadgeManager_ mBadgeManager;  // 0x9c
        bool8 mShowDebugCityPlanner;  // 0xa0
        bool8 mColonyEmpty;  // 0xa1
        bool8 mWasEditCreature;  // 0xa2
        EA::AutoRefCount_SP__cCivTransitionMiniGame_ mpCivTransitionMiniGame;  // 0xa4
        eastl::vector_EA__AutoRefCount_SP__cSPGameDataUFO__eastl__sp_vector_allocator_ mNPC_UFOs;  // 0xa8
        SP::cGonzagoTimer mTimeSinceStartedSpaceGame;  // 0xb8
        EA::AutoRefCount_SP__cSPSimulatorPlayerUFO_ mSimulatorPlayerUFO;  // 0xd8
        EA::AutoRefCount_SP__cSPMissionManager_ mMissionManager;  // 0xdc
        EA::AutoRefCount_SP__cSPSimulatorWalkAround_ mWalkAroundSim;  // 0xe0
        EA::AutoRefCount_SP__cSimulatorUniverse_ mSimulatorUniverse;  // 0xe4
        EA::AutoRefCount_SP__cSPGameDataUFO_ mpCachedNearbyInterceptor;  // 0xe8
        const SP::cStarRecord * mpCachedStar;  // 0xec
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSimulatorSpaceGame) == 0xf0, "SP::cSPSimulatorSpaceGame size mismatch vs pre-release PDB");
}
