#pragma once
#include "compat.h"

// --- forward declarations (best-effort, по встреченным типам) ---
namespace SP {
    class cCivData;
    class cCommunity;
    class cCubeSimData;
    class cFruit;
    class cGameData;
    class cGameDataView;
    class cIObjectDatabaseIStream;
    class cIObjectDatabaseOStream;
    class cInteraction;
    class cPlanet;
    class cPropertyList;
    class cSPCommEvent;
    class cSPCreatureMission;
    class cSPGameDataUFO;
    class cSPMission;
    class cSPPlanetaryArtifact;
    class cSavedGameHeader;
    class cSpeciesArchetype;
    class cSpeciesProfile;
    class cTribeTool;
    class cVehicle;
    class cViewer;
    class eGameMode;
    class eMissionID;
    class eModelType;
    class eVehiclePurpose;
    class tBuildingLinkEffect;
    class tPhysicsData;
    class tShapeOrigin;
    class cSPUIRolloverTribe;
    class cSPVector3;
    class float10;
    class hkMassProperties;
    class hkShape;
    class uint64;
    class undefined;
}
class HWND__;
class cSPColorRGB;
class float10;
class undefined;
namespace nSPBehaviorTree {
    class decider;
    class decider_state;
}

// --- предварительные объявления ВСЕХ классов (порядок в файле не важен) ---
namespace SP {
    class tWindowData;
}
namespace SP {
    class cInteractionAgent;
}
namespace SP {
    class cBehaviorTreeData;
}
namespace SP {
    class cCubeMapIndex;
}
namespace SP {
    class cAStar;
}
namespace EA {
    namespace Thread {
        class AtomicInt_int_;
    }
}
namespace SP {
    class cAppModeSpace;
}
namespace SP {
    class cSPBadgeManager;
}
namespace nSPBehaviorTree {
    class behavior_stimuli;
}
namespace nSPBehaviorTree {
    namespace ChildrenDecide_ {
        namespace _70_ {
            class nest;
        }
    }
}
namespace nSPBehaviorTree {
    namespace decider_preconditions {
        class flag_checker_unsigned_int64_;
    }
}
namespace SP {
    class cBuildingHouse;
}
namespace SP {
    class cTurret;
}
namespace SP {
    class cPropertyInfo_float_;
}
namespace SP {
    class cBuilding;
}
namespace SP {
    class cCachedEventData;
}
namespace SP {
    class cCastingManager;
}
namespace SP {
    class cCelestialBody;
}
namespace SP {
    class cCheatObjectManager;
}
namespace SP {
    class cCinematicManager;
}
namespace SP {
    class cBuildingTuning;
}
namespace SP {
    class cCityGameTuning;
}
namespace SP {
    class cCityInputStrategy;
}
namespace SP {
    class cCivModeStrategy;
}
namespace SP {
    class cCityWalls;
}
namespace SP {
    class cCity;
}
namespace SP {
    class cCulturalTarget;
}
namespace SP {
    class cCivTransitionMiniGame;
}
namespace SP {
    class cCivilization;
}
namespace SP {
    class cCombatSimulator;
}
namespace SP {
    class cCombatant;
}
namespace SP {
    class cSPCommManager;
}
namespace SP {
    class cSPCommParser;
}
namespace SP {
    class cCommodityNodeData;
}
namespace SP {
    class cDataSerializerMemberVarDVT_bool_;
}
namespace SP {
    class cCommunityEditor;
}
namespace SP {
    class cSPCreatureBase;
}
namespace SP {
    class cCreatureCamera;
}
namespace checkerlib {
    class matrix_3x3;
}
namespace SP {
    class cSPCreatureCitizen;
}
namespace SP {
    class cCreatureTimerBar;
}
namespace SP {
    class cCreatureDisplayStrategy;
}
namespace SP {
    class cCreatureModeInputStrategy;
}
namespace SP {
    class cCreatureLocomotion;
}
namespace SP {
    class cSPCreatureMissionManager;
}
namespace SP {
    class cSPCreatureSpeciesMission;
}
namespace SP {
    class cCreatureModeStrategy;
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    namespace RegisterDramaEventsFactories_ {
        namespace _23_ {
            class cCOMFactory_SP_SimulatorcBabyGameEvent0;
        }
    }
}
namespace SP {
    class cSPDramaManager;
}
namespace SP {
    class cSPDramaManagerDebugWindow;
}
class cSPBoundingBox;
namespace SP {
    class nRouter;
}
namespace SP {
    class BehaviorRule;
}
namespace SP {
    class cEmpireGrowthSim;
}
namespace SP {
    class cEmpire;
}
namespace SP {
    class cFruitManager;
}
class cSPTransform;
namespace SP {
    class cGGECameraController;
}
namespace SP {
    class cGameCameraController;
}
namespace SP {
    class GameCameraUtilities;
}
namespace SP {
    class cUFOKinestheticsTuning;
}
namespace EA {
    namespace ResourceMan {
        class KeyFilterByTypeAndGroup;
    }
}
namespace SP {
    class cGameModeManager;
}
namespace SP {
    namespace cNounCOMFactory {
        namespace RegisterClasses_ {
            namespace _80_ {
                class cNounMaker_cCulturalProjectile;
            }
        }
    }
}
namespace SP {
    namespace cNounCOMFactory {
        namespace RegisterClasses_ {
            namespace _83_ {
                class cNounMaker_cSoundLoopObject;
            }
        }
    }
}
namespace SP {
    namespace cNounCOMFactory {
        namespace RegisterClasses_ {
            namespace _5_ {
                class cNounMaker_cSPMissionHappinessEvent;
            }
        }
    }
}
namespace SP {
    class cGameNounManager;
}
namespace SP {
    class cCulturalConvertCityOrder;
}
namespace SP {
    namespace cGonzagoSimulatorSingletonT_SP {
        class cGameBundleSimulator_DEPRECATED_;
    }
}
namespace SP {
    namespace cGamePersistenceManager {
        namespace InitGonzagoSubsystem_ {
            namespace _3_ {
                class cCOMFactory_SP_SimulatorcSavedGameHeader0;
            }
        }
    }
}
namespace SP {
    class cCreatureTreeData;
}
namespace SP {
    class cTerrainDistributeInfo;
}
namespace SP {
    class cGamePlantManager;
}
namespace SP {
    class cGameTimeManager;
}
namespace SP {
    class cGameViewManager;
}
namespace EA {
    class VariantTypeTraits_signed_char_;
}
namespace SP {
    class cSPUIBrowserWindow;
}
namespace SP {
    class cSPEffectsWindow;
}
namespace SP {
    class cSPArchetypesDebugWindow;
}
namespace SP {
    class cSPGonzagoDebugToolbarWindow;
}
class hkEntity;
namespace SP {
    class Havok;
}
class hkArray_hkRootCdBodyPair_;
namespace SP {
    class cGonzagoPhysics;
}
namespace SP {
    class cSpatialObject;
}
namespace cSPObjectPoolT_SP {
    class cContactPoint_2048_;
}
namespace SP {
    class cCollidable;
}
namespace SP {
    class cGonzagoSystem;
}
namespace SP {
    class cSPGonzagoWin32Window;
}
namespace EA {
    class RectT_float_;
}
namespace SP {
    class cSPHerdEffects;
}
namespace SP {
    class cSPIdentity;
}
namespace SP {
    class cInterCityRoad;
}
namespace SP {
    class cSPMissionBiosphere;
}
namespace SP {
    class cToolObjectData;
}
namespace SP {
    class cSPMissionFetch;
}
namespace SP {
    class cSPMissionManager;
}
namespace SP {
    class cSPMissionTrade;
}
namespace SP {
    class cHerd;
}
class cSPObjectPool;
namespace SP {
    class cObstacleManager;
}
namespace SP {
    class cRock;
}
class cPartUnlockWinProc;
namespace SP {
    class cSeaTradeRoutesGfx;
}
namespace SP {
    class cTerrainDecalSegmentInfo;
}
namespace SP {
    namespace cLandTradeRoutesGfx {
        class cLocalVertex;
    }
}
namespace SP {
    class cPlanetModel;
}
namespace SP {
    class cTribeData;
}
namespace SP {
    class cCityData;
}
namespace SP {
    class ReadTypedValueT_SP;
}
namespace SP {
    class cPlayer;
}
namespace SP {
    class cPosseSimulator;
}
namespace SP {
    class tCityAppearanceInfo;
}
namespace SP {
    class nProcLevelGen;
}
namespace SP {
    class cRelationshipData;
}
namespace SP {
    class cRotationRing;
}
namespace SP {
    class cCubeSim;
}
namespace SP {
    class cSimPlanetLowLOD;
}
namespace SP {
    class cSPSimPlanetHighLOD;
}
namespace SP {
    class cSPUIBadges;
}
namespace SP {
    class cSPSimulatorPlayerUFO;
}
namespace SP {
    class cSPSimulatorSpaceGame;
}
namespace SP {
    class cSolarSystem;
}
namespace SP {
    class cStarManager;
}
namespace SP {
    class cPlanetRecord;
}
namespace SP {
    class cTerraformingManager;
}
namespace SP {
    class cTimeOfDay;
}
namespace SP {
    class cSPTribeCameraController;
}
namespace SP {
    class cTribeDisplayStrategy;
}
namespace SP {
    class cTribeInputStrategy;
}
namespace SP {
    class cTribeModeStrategy;
}
namespace SP {
    class cTribeTuningData;
}
namespace SP {
    class cTribe;
}
namespace SP {
    class cDefaultAoEAreaView;
}
namespace SP {
    class cDefaultBeamProjectileView;
}
namespace SP {
    class cArtilleryProjectile;
}
namespace SP {
    class cFlakProjectile;
}
namespace SP {
    class cPathFollowingLocomotion;
}

// --- классы с методами ---
namespace SP {
    class tWindowData {
    public:
        tWindowData(void *arg0, int param_1);
    };
}
namespace SP {
    class cInteractionAgent {
    public:
        void PopInteraction(SP::cInteractionAgent *arg0, SP::cInteraction *param_1);
    };
}
namespace SP {
    class cBehaviorTreeData {
    public:
        cBehaviorTreeData(void *arg0, int param_1);
        cBehaviorTreeData(void *arg0, int *param_1);
    };
}
namespace SP {
    class cCubeMapIndex {
    public:
        cCubeMapIndex(undefined4 *param_1);
    };
}
namespace SP {
    class cAStar {
    public:
        void ProcessQueue(SP::cAStar *param_1);
    };
}
namespace EA {
    namespace Thread {
        class AtomicInt_int_ {
        public:
            void * AtomicInt_int(undefined4 *param_1, undefined4 *param_2, void *param_3);
        };
    }
}
namespace SP {
    class cAppModeSpace {
    public:
        void HandleSimulationUpdate(SP::cAppModeSpace *param_1, float param_2, float param_3);
        void LoadStateMachine(SP::cAppModeSpace *param_1);
        void PostGameModeTransition(SP::cAppModeSpace *param_1, SP::eGameMode param_2, SP::eGameMode param_3);
    };
}
namespace SP {
    class cSPBadgeManager {
    public:
        void UnlockBadge(SP::cSPBadgeManager *arg0, unsigned int param_1);
    };
}
namespace nSPBehaviorTree {
    class behavior_stimuli {
    public:
        bool ClearAll(uint *param_1);
    };
}
namespace nSPBehaviorTree {
    namespace ChildrenDecide_ {
        namespace _70_ {
            class nest {
            public:
                void ShuffleChildren(int param_1);
                void ShuffleChildren(void *arg0, undefined4 param_1);
            };
        }
    }
}
namespace nSPBehaviorTree {
    namespace decider_preconditions {
        class flag_checker_unsigned_int64_ {
        public:
            undefined4 * Check(undefined4 *param_1);
        };
    }
}
namespace SP {
    class cBuildingHouse {
    public:
        void Shutdown(SP::cBuildingHouse *param_1);
    };
}
namespace SP {
    class cTurret {
    public:
        void Shutdown(SP::cTurret *param_1);
    };
}
namespace SP {
    class cPropertyInfo_float_ {
    public:
        int Set(int param_1, int param_2, int param_3);
    };
}
namespace SP {
    class cBuilding {
    public:
        cBuilding(void *arg0, void *param_1);
        cBuilding(SP::cBuilding *param_1);
    };
}
namespace SP {
    class cCachedEventData {
    public:
        void RebuildNearbyEmpireStarsCache(SP::cCachedEventData *param_1);
    };
}
namespace SP {
    class cCastingManager {
    public:
        int GetMaxEjectedCitizens(SP::cCastingManager *param_1);
        bool8 ShouldActivate(SP::cCastingManager *param_1, const cSPVector3 *param_2);
        void ShutdownPools(SP::cCastingManager *param_1);
        void UpdateTribes(SP::cCastingManager *param_1);
    };
}
namespace SP {
    class cCelestialBody {
    public:
        bool8 Write(const SP::cCelestialBody *arg0, SP::cIObjectDatabaseOStream *param_1);
    };
}
namespace SP {
    class cCheatObjectManager {
    public:
        void CreateCheatObjects(SP::cCheatObjectManager *param_1);
    };
}
namespace SP {
    class cCinematicManager {
    public:
        bool8 HandleMessage(SP::cCinematicManager *param_1, unsigned int param_2, void *param_3);
    };
}
namespace SP {
    class cBuildingTuning {
    public:
        void SetValues(SP::cBuildingTuning *param_1);
    };
}
namespace SP {
    class cCityGameTuning {
    public:
        void Init(SP::cCityGameTuning *param_1);
    };
}
namespace SP {
    class cCityInputStrategy {
    public:
        int AddRef(SP::cCityInputStrategy *param_1);
        bool8 HandleMessage(SP::cCityInputStrategy *param_1, unsigned int param_2, void *param_3);
        void Init(SP::cCityInputStrategy *param_1);
        cCityInputStrategy(SP::cCityInputStrategy *arg0, SP::cCivModeStrategy *param_1);
    };
}
namespace SP {
    class cCivModeStrategy {
    public:
        void EnterBakingMode(SP::cCivModeStrategy *param_1);
        void RegisterSimulators(SP::cCivModeStrategy *param_1);
        void DoNextCivTutorial(SP::cCivModeStrategy *param_1);
        void BringToMaxLoad(SP::cCivModeStrategy *param_1);
        bool8 Shutdown(SP::cCivModeStrategy *param_1);
        void OnTechLevelUpgradeButtonPress(SP::cCivModeStrategy *param_1);
        void ContinueLoading(SP::cCivModeStrategy *arg0, unsigned int param_1);
        void FinishMaxLoad(SP::cCivModeStrategy *param_1);
    };
}
namespace SP {
    class cCityWalls {
    public:
        cSPVector3 OffsetToWorldSpace(const SP::cCityWalls *arg0, const cSPVector3 *param_1);
        void UpdateGatePositions(SP::cCityWalls *param_1);
        void Init(SP::cCityWalls *param_1, SP::cCity *param_2);
    };
}
namespace SP {
    class cCity {
    public:
        void ExpandWalls(SP::cCity *arg0, bool8 param_1);
        void TakeAdvertisingDamage(SP::cCity *arg0, float param_1, unsigned int param_2);
        void UpdateLanes(SP::cCity *param_1);
        void UpdateLinkInfo(SP::cCity *param_1);
        void LaunchICBMStrike(SP::cCity *param_1);
        void LaunchMessianicRising(SP::cCity *param_1);
        void RepositionBuildings(SP::cCity *param_1);
        cCity(void *arg0, int param_1);
    };
}
namespace SP {
    class cCulturalTarget {
    public:
        bool8 RemoveAttackOrder(SP::cCulturalTarget *arg0, unsigned int param_1);
    };
}
namespace SP {
    class cCivTransitionMiniGame {
    public:
        void DisableAllButtons(SP::cCivTransitionMiniGame *param_1);
        void EnableAllButtons(SP::cCivTransitionMiniGame *param_1);
        SP::cSPGameDataUFO * GetVictoryUFO(const SP::cCivTransitionMiniGame *param_1);
        void AddIdleEffects(SP::cCivTransitionMiniGame *param_1);
    };
}
namespace SP {
    class cCivilization {
    public:
        bool8 ShareContinentWith(const SP::cCivilization *arg0, int param_1, SP::eVehiclePurpose param_2);
        void UpdateCityGovernor(SP::cCivilization *param_1);
        void BuyCities(SP::cCivilization *param_1);
        void UpdateAlliance(SP::cCivilization *param_1);
        void FinishBuyCity(SP::cCivilization *arg0, bool8 param_1);
        void UpdateExpansionCity(SP::cCivilization *arg0, SP::eVehiclePurpose param_1);
        void UpdateNonTradeVehicles(SP::cCivilization *param_1);
        void UpdateClaimMineral(SP::cCivilization *param_1);
        void UpdateExpansionMineral(SP::cCivilization *param_1);
        void UpdateDemand(SP::cCivilization *param_1);
    };
}
namespace SP {
    class cCombatSimulator {
    public:
        void OnTick(SP::cCombatSimulator *arg0, uint64 param_1);
    };
}
namespace SP {
    class cCombatant {
    public:
        void DisplayHealthBar(SP::cCombatant *param_1, bool8 param_2);
        void StopSelectionEffect(SP::cCombatant *param_1);
        cCombatant(SP::cCombatant *param_1);
    };
}
namespace SP {
    class cSPCommManager {
    public:
        void ShowCommEvent(SP::cSPCommManager *arg0, SP::cSPCommEvent *param_1);
    };
}
namespace SP {
    class cSPCommParser {
    public:
        cSPCommParser(void *arg0, void *param_1);
        void * GetConditions(void *arg0, void *param_1, undefined4 param_2, uint *param_3);
    };
}
namespace SP {
    class cCommodityNodeData {
    public:
        bool8 Read(SP::cCommodityNodeData *arg0, SP::cIObjectDatabaseIStream *param_1);
    };
}
namespace SP {
    class cDataSerializerMemberVarDVT_bool_ {
    public:
        int cDataSerializerMemberVarDVT_bool(void *arg0, int param_1);
    };
}
namespace SP {
    class cCommunityEditor {
    public:
        SP::cVehicle * CreateVehicleFromModelType(SP::cCommunityEditor *arg0, SP::eModelType param_1);
        cSPVector3 SnapPointToPlanetIfNecessary(SP::cCommunityEditor *param_1, cSPVector3 param_2, SP::cSpatialObject *param_3);
        int UpdateObjectRotation(SP::cCommunityEditor *arg0, SP::cGameData *param_1, int param_2);
        cCommunityEditor(void *arg0, undefined1 param_1);
        void UpdateBuildingLinkEffect(SP::cCommunityEditor *param_1, unsigned int param_2, SP::tBuildingLinkEffect *param_3);
        void Activate(SP::cCommunityEditor *arg0, SP::cCommunity *param_1, bool8 param_2);
        int EndObjectPlacement(SP::cCommunityEditor *arg0, SP::cGameData *param_1, int param_2);
        void HandleSimulationUpdate(SP::cCommunityEditor *param_1, unsigned int param_2);
        bool8 HandleMessage(SP::cCommunityEditor *arg0, unsigned int param_1, void *param_2);
    };
}
namespace SP {
    class cSPCreatureBase {
    public:
        void ClearEffects(SP::cSPCreatureBase *param_1);
        bool8 ApplyAttackEffect(SP::cSPCreatureBase *param_1, SP::cCombatant *param_2, unsigned int param_3);
        cSPCreatureBase(void *arg0, int *param_1);
        cSPCreatureBase(SP::cSPCreatureBase *param_1);
        void UpdateAttack(SP::cSPCreatureBase *arg0, float param_1);
    };
}
namespace SP {
    class cCreatureCamera {
    public:
        void ResolveHillCollisions(SP::cCreatureCamera *param_1);
        void InitCameraData(SP::cCreatureCamera *param_1);
        void KeepCameraAboveGround(SP::cCreatureCamera *param_1);
        void ReloadTuning(SP::cCreatureCamera *param_1);
        void UpdateAvatarAlpha(SP::cCreatureCamera *param_1);
        void UpdateCamera_Free(SP::cCreatureCamera *arg0, float param_1);
        void ExitFirstPersonView(SP::cCreatureCamera *param_1);
        void AimTowardsTarget(SP::cCreatureCamera *arg0, bool8 param_1);
        void ApplyPlayerDeltas(SP::cCreatureCamera *param_1, bool8 param_2);
        void ManageAutoCameraMovement(SP::cCreatureCamera *arg0, float param_1);
        void ResolveTribeCityCollisions(SP::cCreatureCamera *param_1);
    };
}
namespace checkerlib {
    class matrix_3x3 {
    public:
        matrix_3x3(void *arg0, undefined4 *param_1);
    };
}
namespace SP {
    class cSPCreatureCitizen {
    public:
        void ForceOrdersUpdate(SP::cSPCreatureCitizen *param_1);
        void SetupAI(SP::cSPCreatureCitizen *param_1);
    };
}
namespace SP {
    class cCreatureTimerBar {
    public:
        void Init(SP::cCreatureTimerBar *param_1);
    };
}
namespace SP {
    class cCreatureDisplayStrategy {
    public:
        void UpdatePosseAdditionHint(SP::cCreatureDisplayStrategy *arg0, unsigned int param_1);
        void DrawLayer(SP::cCreatureDisplayStrategy *arg0, unsigned int param_1, unsigned int param_2);
    };
}
namespace SP {
    class cCreatureModeInputStrategy {
    public:
        void ReloadTuning(SP::cCreatureModeInputStrategy *param_1);
        bool8 UpdateCursorStrategy(SP::cCreatureModeInputStrategy *arg0, unsigned int param_1);
        bool8 UpdateAvatarGoal(SP::cCreatureModeInputStrategy *arg0, bool8 param_1, bool8 param_2);
        bool8 HandleMessage(SP::cCreatureModeInputStrategy *arg0, unsigned int param_1, void *param_2);
        cCreatureModeInputStrategy(void *arg0, void *param_1);
        void UpdateCreaturePickBoxes(SP::cCreatureModeInputStrategy *param_1);
        void Init(SP::cCreatureModeInputStrategy *param_1);
    };
}
namespace SP {
    class cCreatureLocomotion {
    public:
        void Execute(SP::cCreatureLocomotion *param_1, SP::tPhysicsData *param_2);
    };
}
namespace SP {
    class cSPCreatureMissionManager {
    public:
        void DisplayExpired(SP::cSPCreatureMissionManager *arg0, SP::cSPCreatureMission *param_1);
    };
}
namespace SP {
    class cSPCreatureSpeciesMission {
    public:
        void RefreshCreatureMissionProps(SP::cSPCreatureSpeciesMission *param_1, unsigned int *param_2, unsigned int *param_3);
    };
}
namespace SP {
    class cCreatureModeStrategy {
    public:
        cCreatureModeStrategy(int *param_1, int param_2);
    };
}
namespace SP {
    class cGonzagoTimer {
    public:
        cGonzagoTimer(int param_1);
    };
}
namespace SP {
    namespace RegisterDramaEventsFactories_ {
        namespace _23_ {
            class cCOMFactory_SP_SimulatorcBabyGameEvent0 {
            public:
                void CreateInstance(void *param_1, int param_2, int param_3, int param_4);
            };
        }
    }
}
namespace SP {
    class cSPDramaManager {
    public:
        void Init(SP::cSPDramaManager *param_1);
        void OnTick(SP::cSPDramaManager *param_1, uint64 param_2);
    };
}
namespace SP {
    class cSPDramaManagerDebugWindow {
    public:
        void UpdateList(SP::cSPDramaManagerDebugWindow *param_1);
    };
}
class cSPBoundingBox {
public:
    int * GetCorners(void *arg0, int param_1, undefined2 param_2);
    void MakeEmpty(void *arg0, uint *param_1);
    void Transform();
    undefined4 Transform(int param_1);
    void Transform(cSPBoundingBox *arg0, const cSPTransform *param_1);
    int Transform(void *arg0, short *param_1, uint param_2);
};
namespace SP {
    class nRouter {
    public:
        void LineIntersectsSphere(void *param_1, int param_2, undefined2 *param_3);
        void HitTestBBox(void *arg0, void **param_1);
        void HitTestFootprint(undefined4 *param_1);
        void * HitTestFootprint(void *arg0, int param_1);
        undefined4 IntersectsTreeOrObstacle(void *arg0, int param_1);
        void FindBestPositionAroundObstacle(void *param_1);
        void FindBestPositionAroundObstacle(void *arg0, undefined4 param_1);
        void FindBestPositionAroundObstacle(void *arg0, undefined4 param_1, int param_2);
        void FindBestPositionAroundObstacle(void *arg0, float param_1, float param_2);
        undefined1 FindBestPositionAroundObstacle(int param_1);
        void FindBestPositionAroundObstacle(void *arg0, int *param_1, int *param_2);
        void FindBestPositionAroundObstacle(int *param_1);
        int * FindBestPositionAroundObstacle(void *arg0, int param_1);
        void FindBestPositionAroundObstacle(uint *param_1);
        void FindBestPositionAroundObstacle(void *arg0, undefined4 *param_1);
        void FindBestPositionAroundObstacle(void *arg0, uint param_1, char *param_2);
        int * FindBestPositionAroundObstacle(void *arg0, int *param_1);
        undefined4 * FindBestPositionAroundObstacle(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
        int FindBestPositionAroundObstacle(int param_1, int param_2, int param_3);
        int * FindBestPositionAroundObstacle(int *param_1, void *param_2, int param_3, void *param_4);
    };
}
namespace SP {
    class BehaviorRule {
    public:
        BehaviorRule(SP::BehaviorRule *param_1);
    };
}
namespace SP {
    class cEmpireGrowthSim {
    public:
        void TakeTurn(SP::cEmpireGrowthSim *arg0, unsigned int param_1);
    };
}
namespace SP {
    class cEmpire {
    public:
        bool8 Write(const SP::cEmpire *arg0, SP::cIObjectDatabaseOStream *param_1);
        void SetEmpireMoney(SP::cEmpire *param_1, int param_2);
    };
}
namespace SP {
    class cFruitManager {
    public:
        cFruitManager(void *param_1, void *param_2);
        SP::cFruit * GetAvailableActiveFruitNoun(SP::cFruitManager *param_1);
        void PreUpdateTick(SP::cFruitManager *param_1, unsigned int param_2, unsigned int param_3);
    };
}
class cSPTransform {
public:
    void PreRotateY(undefined4 *param_1);
};
namespace SP {
    class cGGECameraController {
    public:
        int Release(SP::cGGECameraController *param_1);
        void ConfigUpdated(SP::cGGECameraController *param_1);
        bool8 OnKeyDown(SP::cGGECameraController *arg0, unsigned int param_1, unsigned int param_2);
    };
}
namespace SP {
    class cGameCameraController {
    public:
        cGameCameraController(SP::cGameCameraController *param_1, SP::cPropertyList *param_2);
    };
}
namespace SP {
    class GameCameraUtilities {
    public:
        void CameraCollidesWithObject(void *arg0, float *param_1, float *param_2, float *param_3, float *param_4);
        void DebugDrawCity(void *arg0, char param_1);
        float * DebugDrawCity(float *param_1, float *param_2, float *param_3);
        float * DebugDrawCity(float *param_1, float *param_2);
        void DebugDrawCity(void *arg0, undefined4 *param_1);
        void DebugDrawCity(undefined4 *param_1, int param_2, undefined4 *param_3);
        void CameraCollidesWithCommunityObjects(int *param_1);
    };
}
namespace SP {
    class cUFOKinestheticsTuning {
    public:
        void ReadProps(SP::cUFOKinestheticsTuning *param_1);
    };
}
namespace EA {
    namespace ResourceMan {
        class KeyFilterByTypeAndGroup {
        public:
            KeyFilterByTypeAndGroup(void *arg0, undefined4 *param_1);
        };
    }
}
namespace SP {
    class cGameModeManager {
    public:
        void ShutdownGonzagoSubsystem(SP::cGameModeManager *param_1);
    };
}
namespace SP {
    namespace cNounCOMFactory {
        namespace RegisterClasses_ {
            namespace _80_ {
                class cNounMaker_cCulturalProjectile {
                public:
                    void MakeNoun(int *param_1, int *param_2, char param_3);
                };
            }
        }
    }
}
namespace SP {
    namespace cNounCOMFactory {
        namespace RegisterClasses_ {
            namespace _83_ {
                class cNounMaker_cSoundLoopObject {
                public:
                    uint * MakeNoun(void *arg0, uint *param_1, undefined4 *param_2);
                };
            }
        }
    }
}
namespace SP {
    namespace cNounCOMFactory {
        namespace RegisterClasses_ {
            namespace _5_ {
                class cNounMaker_cSPMissionHappinessEvent {
                public:
                    void MakeNoun(uint *param_1, uint *param_2, uint *param_3);
                };
            }
        }
    }
}
namespace SP {
    class cGameNounManager {
    public:
        void PostLoad(SP::cGameNounManager *arg0, SP::cSavedGameHeader *param_1);
        void OnQuitGame(SP::cGameNounManager *param_1);
    };
}
namespace SP {
    class cCulturalConvertCityOrder {
    public:
        cCulturalConvertCityOrder(SP::cCulturalConvertCityOrder *param_1);
    };
}
namespace SP {
    namespace cGonzagoSimulatorSingletonT_SP {
        class cGameBundleSimulator_DEPRECATED_ {
        public:
            void _scalar_deleting_destructor(int param_1);
        };
    }
}
namespace SP {
    namespace cGamePersistenceManager {
        namespace InitGonzagoSubsystem_ {
            namespace _3_ {
                class cCOMFactory_SP_SimulatorcSavedGameHeader0 {
                public:
                    void CreateInstance();
                };
            }
        }
    }
}
namespace SP {
    class cCreatureTreeData {
    public:
        void _cCreatureTreeData(SP::cCreatureTreeData *param_1);
    };
}
namespace SP {
    class cTerrainDistributeInfo {
    public:
        int AddRef(SP::cTerrainDistributeInfo *param_1);
    };
}
namespace SP {
    class cGamePlantManager {
    public:
        void UpdateCreatureTrees(SP::cGamePlantManager *param_1);
        void ApplyGameModeSwitch(SP::cGamePlantManager *arg0, SP::eGameMode param_1);
    };
}
namespace SP {
    class cGameTimeManager {
    public:
        void DebugDumpPauseGates(const SP::cGameTimeManager *param_1);
    };
}
namespace SP {
    class cGameViewManager {
    public:
        void ShutdownForGameMode(SP::cGameViewManager *param_1);
        void Activate(SP::cGameViewManager *param_1);
        void HandleSimulationEvent(uint param_1, uint param_2);
        void HandleSimulationEvent(int *param_1, int *param_2);
        void InitGonzagoSubsystem(SP::cGameViewManager *param_1);
    };
}
namespace EA {
    class VariantTypeTraits_signed_char_ {
    public:
        undefined1 GetTPTR(int *param_1, int *param_2);
    };
}
namespace SP {
    class cSPUIBrowserWindow {
    public:
        void OnTick(SP::cSPUIBrowserWindow *param_1);
    };
}
namespace SP {
    class cSPEffectsWindow {
    public:
        void UpdateList(SP::cSPEffectsWindow *param_1);
    };
}
namespace SP {
    class cSPArchetypesDebugWindow {
    public:
        cSPArchetypesDebugWindow(void *arg0, undefined4 param_1);
        void ExportData(SP::cSPArchetypesDebugWindow *param_1);
    };
}
namespace SP {
    class cSPGonzagoDebugToolbarWindow {
    public:
        void ButtonClicked(SP::cSPGonzagoDebugToolbarWindow *arg0, int param_1);
    };
}
class hkEntity {
public:
    void getNumConstraints(void *arg0, int *param_1, uint *param_2);
};
namespace SP {
    class Havok {
    public:
        void ToSPCollisionInfo(void *arg0, undefined4 *param_1, uint *param_2);
        uint UpdateObjectFromCreatureProxy(int param_1);
        void FireSound(int *param_1, void *param_2);
        void * ApplyBuoyancyForce(void *param_1);
        int ApplyBuoyancyForce(void *arg0, uint *param_1);
        void LoadHavokSystemTuning(SP::cPropertyList *param_1);
        float * DrawHavokDebug(float *param_1, float *param_2);
        float10 DrawHavokDebug();
        void * DrawHavokDebug(void *param_1, float *param_2);
        void DrawHavokDebug(int *param_1, int *param_2);
        void DrawHavokDebug(undefined4 *param_1);
        void DrawHavokDebug(int *param_1);
        undefined4 ClearShapeCache(void *arg0, uint param_1);
        undefined4 GetCachedModelShapeFromResource(int *param_1);
        int GetCachedModelShapeFromResource(int *param_1, int *param_2, int param_3);
        undefined4 * GetCachedModelShapeFromResource(int param_1, int param_2, undefined4 *param_3);
        int GetCachedModelShapeFromResource(undefined4 *param_1, undefined4 *param_2, int param_3);
        int GetCachedModelShapeFromResource(int param_1, int param_2, int param_3);
        void CreateShape(int param_1, int param_2);
        hkShape * CreateShape(SP::cSpatialObject *param_1, const SP::cPropertyList *param_2, hkMassProperties *param_3, SP::tShapeOrigin *param_4);
        void CreateShape(undefined4 *param_1, int param_2);
        int CreateShape(void *arg0, int param_1);
        void CreateHavokEntityForObject(void *arg0, float param_1);
        void CreateHavokEntityForObject(int param_1);
        void CreateHavokEntityForObject(undefined4 *param_1);
        void CreateHavokEntityForObject(void *arg0, char param_1);
        uint RemoveObstacles(int param_1);
        void InitHavokPhysicsWorld(void *arg0, undefined4 *param_1);
        void InitHavokPhysicsWorld(void *arg0, int param_1, undefined4 *param_2, undefined4 *param_3);
        void UpdateObstacles(void *arg0, undefined4 *param_1);
        void UpdateObstacles(int *param_1);
        undefined4 * UpdateObstacles(undefined4 *param_1);
        uint UpdateObstacles(int param_1);
        undefined ** UpdateObstacles();
    };
}
class hkArray_hkRootCdBodyPair_ {
public:
    uint _hkArray_hkRootCdBodyPair(void *arg0, int param_1, int *param_2);
};
namespace SP {
    class cGonzagoPhysics {
    public:
        void UpdateHavok(SP::cGonzagoPhysics *arg0, unsigned int param_1);
        void DrawHavokDebugInfo(SP::cGonzagoPhysics *param_1);
        void NotifyDataDestroyed(SP::cGonzagoPhysics *arg0, SP::cGameData *param_1);
    };
}
namespace SP {
    class cSpatialObject {
    public:
        void SetIsSupported(SP::cSpatialObject *arg0, bool8 param_1);
    };
}
namespace cSPObjectPoolT_SP {
    class cContactPoint_2048_ {
    public:
        void Init(void *arg0, uint param_1);
    };
}
namespace SP {
    class cCollidable {
    public:
        void ApplyImpulse(void *arg0, uint *param_1);
        void Integrate(SP::cCollidable *arg0, float param_1);
    };
}
namespace SP {
    class cGonzagoSystem {
    public:
        bool8 HandleArgscriptMessage(SP::cGonzagoSystem *arg0, void *param_1);
        bool8 InitForGGE(SP::cGonzagoSystem *param_1);
    };
}
namespace SP {
    class cSPGonzagoWin32Window {
    public:
        bool8 LoadWindowSettings(SP::cSPGonzagoWin32Window *arg0, const wchar_t *param_1);
    };
}
namespace EA {
    class RectT_float_ {
    public:
        undefined4 GetHeight(void *arg0, int param_1);
    };
}
namespace SP {
    class cSPHerdEffects {
    public:
        void Init(SP::cSPHerdEffects *param_1);
        void OnTick(SP::cSPHerdEffects *arg0, uint64 param_1);
    };
}
namespace SP {
    class cSPIdentity {
    public:
        void ShutdownID(SP::cSPIdentity *param_1);
    };
}
namespace SP {
    class cInterCityRoad {
    public:
        void MakePathData(SP::cInterCityRoad *param_1);
    };
}
namespace SP {
    class cSPMissionBiosphere {
    public:
        void OnAccept(SP::cSPMissionBiosphere *param_1);
        void OnPlanetDeactivate(SP::cSPMissionBiosphere *param_1);
    };
}
namespace SP {
    class cToolObjectData {
    public:
        cToolObjectData(void *arg0, int *param_1);
    };
}
namespace SP {
    class cSPMissionFetch {
    public:
        bool8 HandleMessage(SP::cSPMissionFetch *arg0, unsigned int param_1, void *param_2);
    };
}
namespace SP {
    class cSPMissionManager {
    public:
        bool8 UntrackMission(SP::cSPMissionManager *arg0, SP::cSPMission *param_1);
        int GetMissionWeightForColony(SP::cSPMissionManager *arg0, SP::eMissionID param_1);
        bool8 RemoveMission(SP::cSPMissionManager *param_1, SP::cSPMission *param_2);
    };
}
namespace SP {
    class cSPMissionTrade {
    public:
        void RemoveMessageHandlers(SP::cSPMissionTrade *param_1);
    };
}
namespace SP {
    class cHerd {
    public:
        cSPVector3 NearbyLocationWithinTerritory(SP::cHerd *arg0, int param_1);
        void SetPosition(SP::cHerd *arg0, const cSPVector3 *param_1);
        void Update(SP::cHerd *arg0, int param_1);
        void UpdateFromArchetype(SP::cHerd *param_1, const SP::cSpeciesArchetype *param_2, bool8 param_3);
    };
}
class cSPObjectPool {
public:
    undefined4 * Get(int param_1, int param_2, undefined4 *param_3);
};
namespace SP {
    class cObstacleManager {
    public:
        void ReplaceTerrainModels(SP::cObstacleManager *param_1);
        void InitObstacleClicking(SP::cObstacleManager *param_1);
        void UpdateObstacleClickBoxes(SP::cObstacleManager *param_1);
        void DrawDebugInfo(SP::cObstacleManager *arg0, unsigned int param_1);
    };
}
namespace SP {
    class cRock {
    public:
        void _cRock(SP::cRock *param_1);
    };
}
class cPartUnlockWinProc {
public:
    void AsInterface(void *arg0, undefined4 *param_1, undefined4 *param_2);
    void _scalar_deleting_destructor(int param_1);
};
namespace SP {
    class cSeaTradeRoutesGfx {
    public:
        cSeaTradeRoutesGfx(void *arg0, int *param_1);
    };
}
namespace SP {
    class cTerrainDecalSegmentInfo {
    public:
        cTerrainDecalSegmentInfo(SP::cTerrainDecalSegmentInfo *arg0, const SP::cTerrainDecalSegmentInfo *param_1);
    };
}
namespace SP {
    namespace cLandTradeRoutesGfx {
        class cLocalVertex {
        public:
            cLocalVertex(void *arg0, undefined4 param_1);
        };
    }
}
namespace SP {
    class cPlanetModel {
    public:
        void BuildContinentMap(SP::cPlanetModel *param_1);
        bool8 IsPositionBelowSurface(const SP::cPlanetModel *param_1, const cSPVector3 *param_2, float param_3);
        undefined4 IsPositionBelowSurface(int *param_1, int *param_2);
        float FastGetRadiusAt(const SP::cPlanetModel *arg0, const cSPVector3 *param_1);
        bool8 IsNearWater(const SP::cPlanetModel *arg0, const cSPVector3 *param_1, float param_2);
        bool8 IsNearWaterAndLand(const SP::cPlanetModel *arg0, const cSPVector3 *param_1, float param_2);
        void HandleSimulationUpdate(SP::cPlanetModel *arg0, unsigned int param_1, bool8 param_2, SP::cViewer *param_3);
    };
}
namespace SP {
    class cTribeData {
    public:
        int GetPopulation(const SP::cTribeData *param_1);
    };
}
namespace SP {
    class cCityData {
    public:
        cCityData(void *arg0, int param_1);
    };
}
namespace SP {
    class ReadTypedValueT_SP {
    public:
        uint PlayerPlanetData(int param_1);
    };
}
namespace SP {
    class cPlayer {
    public:
        bool8 TestPlayerWarVictory(SP::cPlayer *arg0, unsigned int param_1);
        void _cPlayer(SP::cPlayer *param_1);
        void Init(SP::cPlayer *arg0, SP::cGameData *param_1);
    };
}
namespace SP {
    class cPosseSimulator {
    public:
        void ProcessAvatarStimulus(SP::cPosseSimulator *param_1, uint64 param_2);
    };
}
namespace SP {
    class tCityAppearanceInfo {
    public:
        int GetPersonality(SP::tCityAppearanceInfo *param_1);
    };
}
namespace SP {
    class nProcLevelGen {
    public:
        undefined4 * MarkPath(undefined4 *param_1);
        undefined4 MarkPath();
        void MarkPath(int *param_1);
        undefined4 MarkPath(int param_1);
        void MarkPath(void *arg0, undefined4 param_1, int param_2);
        void MarkPath(void *arg0, int *param_1, int param_2);
        void MarkPath(void *arg0, void *param_1, int param_2);
        undefined1 DrawTerrainAlignedCircle(int *param_1);
        uint DrawTerrainAlignedCircle(void *arg0, int param_1);
        uint DrawTerrainAlignedCircle(void *arg0, int param_1, uint param_2);
        void DrawTerrainAlignedCircle(void *arg0, char *param_1);
        void DrawTerrainBlockers(void *arg0, undefined4 *param_1, undefined1 param_2, undefined1 param_3);
        undefined4 * WritePLGData(void *arg0, undefined4 *param_1);
        undefined4 * TestCell(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
        int TestCell(int param_1, int param_2, uint *param_3);
        void TestPosition(void *arg0, undefined4 param_1, undefined4 param_2);
        uint TestPosition(void *arg0, int *param_1, uint param_2, uint *param_3, char param_4);
        void DebugTestCell(undefined4 *param_1);
        undefined4 DebugTestCell(void *arg0, int param_1, int param_2);
        void DebugTestCell(void *arg0, undefined4 param_1, undefined4 param_2);
        undefined4 * DebugTestCell(void *arg0, int *param_1, int *param_2);
        void DebugTestCell(int *param_1, int *param_2, int param_3);
        int * DebugTestCell(void *arg0, int *param_1, byte param_2);
        undefined4 * ReloadTuningVarsForNewCities(void *arg0, byte param_1);
        void DrawViableAreas(void *arg0, undefined4 param_1);
        void GetTRGStartingLocation(int *param_1, int *param_2, int param_3);
        undefined4 * RemoveTRGMarkers(void *arg0, undefined4 param_1, int *param_2);
        void MakePlayerCityAppearInCiv(undefined4 *param_1);
        int * IsLegalLocation(int *param_1, char *param_2);
        undefined4 IsLegalLocation();
        void IsLegalLocation(undefined4 param_1);
        undefined4 * IsLegalLocation(void *arg0, int *param_1);
        char * IsLegalLocation(char *param_1, char *param_2, char *param_3, char *param_4);
        int IsLegalLocation(int param_1, int param_2, char *param_3, char *param_4);
        int IsLegalLocationNearWater(void *arg0, char *param_1, uint param_2);
        undefined4 GenerateNests(void *arg0, int param_1);
        void GenerateNests(undefined4 *param_1);
        void GenerateNests(int *param_1);
        uint GenerateNests(void *arg0, int *param_1);
        undefined4 GenerateNouns(undefined4 *param_1);
        void GenerateNouns(void *arg0, undefined4 param_1);
        void GenerateNouns(int param_1);
        undefined4 * GenerateNouns(void *arg0, byte param_1);
        void EnsureWorldIsPreparedForLevelGen(unsigned int arg0, bool8 param_1);
        void EnsureWorldIsPreparedForLevelGen(int param_1);
        void EnsureWorldIsPreparedForLevelGen(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
        void EnsureWorldIsPreparedForLevelGen(void *arg0, int param_1, char param_2);
        uint EnsureWorldIsPreparedForLevelGen(uint param_1);
        byte ProcessPathMarkers(void *arg0, int param_1, int param_2);
        void ProcessPathMarkers(void *arg0, char param_1);
        uint MakeScenario(void *arg0, int param_1);
        undefined4 MakeScenario(void *arg0, uint param_1);
        void MakeScenarioFromLowLODNouns(void *arg0, uint param_1, undefined1 param_2);
        int MakeScenarioFromLowLODNouns(void *arg0, int param_1, undefined4 param_2);
    };
}
namespace SP {
    class cRelationshipData {
    public:
        bool8 Read(SP::cRelationshipData *param_1, SP::cIObjectDatabaseIStream *param_2);
    };
}
namespace SP {
    class cRotationRing {
    public:
        cRotationRing(void *arg0, int *param_1);
    };
}
namespace SP {
    class cCubeSim {
    public:
        SP::cCubeSimData * GetAt(SP::cCubeSim *param_1, const cSPVector3 *param_2);
    };
}
namespace SP {
    class cSimPlanetLowLOD {
    public:
        bool8 SlotsMatchCubeSim(SP::cSimPlanetLowLOD *param_1);
        void PopulateSpecies(SP::cSimPlanetLowLOD *param_1);
    };
}
namespace SP {
    class cSPSimPlanetHighLOD {
    public:
        SP::cSPPlanetaryArtifact * SpawnArtifact(SP::cSPSimPlanetHighLOD *arg0, SP::cToolObjectData *param_1);
        void ChangeCurrentPlanetEvolutionFromCivToEmpire(SP::cSPSimPlanetHighLOD *arg0, unsigned int param_1, const SP::cSpeciesProfile *param_2);
        void StartUFOCelebration(int param_1);
        void CreateCivNouns(SP::cSPSimPlanetHighLOD *arg0, SP::cCivData *param_1, const SP::cSpeciesProfile *param_2);
        void InitForPlanet(SP::cSPSimPlanetHighLOD *arg0, SP::cPlanet *param_1);
        void CheckForSueForPeace(SP::cSPSimPlanetHighLOD *param_1);
    };
}
namespace SP {
    class cSPUIBadges {
    public:
        bool8 IsOpen(SP::cSPUIBadges *param_1);
    };
}
namespace SP {
    class cSPSimulatorPlayerUFO {
    public:
        bool8 HasPosseMember(SP::cSPSimulatorPlayerUFO *arg0, const SP::cEmpire *param_1);
        cSPSimulatorPlayerUFO(ushort param_1, ushort param_2);
    };
}
namespace SP {
    class cSPSimulatorSpaceGame {
    public:
        bool8 HandleMessage(SP::cSPSimulatorSpaceGame *param_1, unsigned int param_2, void *param_3);
        void PlanetContextDeactivate(SP::cSPSimulatorSpaceGame *param_1);
    };
}
namespace SP {
    class cSolarSystem {
    public:
        void UpdatePlanet(SP::cSolarSystem *param_1, SP::cPlanet *param_2, float param_3);
    };
}
namespace SP {
    class cStarManager {
    public:
        void CommitPlanetRecords(SP::cStarManager *param_1);
        void CheckPlanets(undefined4 *param_1);
        void DumpStarManager(SP::cStarManager *param_1);
        void GenerateSol(SP::cStarManager *param_1);
        void GenerateStarterStarRecords(SP::cStarManager *param_1);
    };
}
namespace SP {
    class cPlanetRecord {
    public:
        void _cPlanetRecord(SP::cPlanetRecord *param_1);
    };
}
namespace SP {
    class cTerraformingManager {
    public:
        void InitCommodityNodes(SP::cTerraformingManager *arg0, bool8 param_1);
        void RefreshPlantMaskMap(SP::cTerraformingManager *arg0, bool8 param_1);
    };
}
namespace SP {
    class cTimeOfDay {
    public:
        float GetLocalTimeFraction(const SP::cTimeOfDay *arg0, const cSPVector3 *param_1);
    };
}
namespace SP {
    class cSPTribeCameraController {
    public:
        void ResolveCollisions(SP::cSPTribeCameraController *arg0, float param_1);
    };
}
namespace SP {
    class cTribeDisplayStrategy {
    public:
        void UpdateTargetedTreeEffects(SP::cTribeDisplayStrategy *param_1);
    };
}
namespace SP {
    class cTribeInputStrategy {
    public:
        void PrepareNPCHutMenu(SP::cTribeInputStrategy *arg0, SP::cTribe *param_1);
        void CallSelectedGroupVocal(SP::cTribeInputStrategy *arg0, unsigned int param_1);
        int IssueToolCommand(SP::cTribeInputStrategy *param_1, SP::cTribeTool *param_2);
        bool8 HandleMessage(SP::cTribeInputStrategy *arg0, unsigned int param_1, void *param_2);
    };
}
namespace SP {
    class cTribeModeStrategy {
    public:
        void DoNextTribeTutorial(SP::cTribeModeStrategy *param_1);
        bool8 HandleMessage(SP::cTribeModeStrategy *param_1, unsigned int param_2, void *param_3);
        void PreGameModeTransition(SP::cTribeModeStrategy *arg0, SP::eGameMode param_1, SP::eGameMode param_2);
    };
}
namespace SP {
    class cTribeTuningData {
    public:
        int GetPopulationStart(SP::cTribeTuningData *param_1);
        cTribeTuningData(void *arg0, int param_1);
    };
}
namespace SP {
    class cTribe {
    public:
        void LoadTribeArchetypeData();
        void UpdateColor(SP::cTribe *param_1);
        void UpdateCursorAttachment(SP::cTribe *arg0, cSPUIRolloverTribe *param_1);
    };
}
namespace SP {
    class cDefaultAoEAreaView {
    public:
        SP::cGameDataView * MakeView(SP::cDefaultAoEAreaView *arg0, SP::cGameData *param_1);
        void HandleSimulationUpdate(SP::cDefaultAoEAreaView *arg0, unsigned int param_1, unsigned int param_2);
    };
}
namespace SP {
    class cDefaultBeamProjectileView {
    public:
        void HandleSimulationUpdate(SP::cDefaultBeamProjectileView *arg0, unsigned int param_1, unsigned int param_2);
    };
}
namespace SP {
    class cArtilleryProjectile {
    public:
        bool8 Update(SP::cArtilleryProjectile *param_1);
    };
}
namespace SP {
    class cFlakProjectile {
    public:
        void Explode(SP::cFlakProjectile *param_1);
    };
}
namespace SP {
    class cPathFollowingLocomotion {
    public:
        void Execute(SP::cPathFollowingLocomotion *arg0, SP::tPhysicsData *param_1);
    };
}

// --- свободные функции ---
namespace SP {
    undefined4 * DrawBehaviorInfo(void *arg0, undefined4 *param_1, int param_2, uint param_3);
    void DrawBehaviorInfo(uint *param_1);
    void DrawBehaviorInfo(SP::cInteractionAgent *arg0, HWND__ *param_1);
    void DrawBehaviorInfo(int *param_1);
    int * DrawBehaviorInfo(void *arg0, int *param_1, int *param_2);
    float * MainBehaviorWndProc(float *param_1, float *param_2, float *param_3);
    int * MainBehaviorWndProc(void *arg0, void *param_1, undefined1 *param_2);
    long MainBehaviorWndProc(HWND__ *arg0, unsigned int param_1, unsigned int param_2, long param_3);
    undefined4 * MainBehaviorWndProc(void *arg0, undefined4 *param_1, undefined4 *param_2);
    void MainBehaviorWndProc(void *arg0, int *param_1, int *param_2);
    undefined4 DebugOutputBehavior(void *arg0, int *param_1, undefined4 *param_2);
    void UpdateBehaviorTreeStats(float param_1);
    int * UpdateBehaviorTreeStats(void *arg0, int *param_1, size_t param_2);
    int GetPathPlannerStats(int param_1);
    int * RandomInt(int *param_1, int param_2, int *param_3);
    float * MakeGroupID(float *param_1, float *param_2, float param_3);
    void RandomRange(int *param_1);
    void sMaxOutVehicleCheat(void *arg0, undefined4 param_1);
    int * sCreateCheatObject(void *arg0, int param_1);
    void GetRelativePosition(int *param_1, undefined4 param_2);
    void GetRelativePosition(void *arg0, int *param_1, undefined4 *param_2);
    void GetRelativePosition(int *param_1, float param_2);
    void GetRelativePosition(void *arg0, undefined4 *param_1, char param_2);
    void GetRelativePosition(void *arg0, int param_1, char param_2);
    void GetRelativePosition(void *arg0, int param_1);
    void AddObject(void *param_1);
    void AddActor(void *param_1);
    int CreateCity(int param_1);
    undefined4 * ImmediatelyStopWeaponsAndProjectiles(void *arg0, undefined4 *param_1, undefined4 *param_2);
    void ImmediatelyStopWeaponsAndProjectiles(undefined4 *param_1, int param_2, undefined4 *param_3);
    void FindTargetPrice(int param_1);
    void DoCivCommAction(undefined4 *param_1);
    undefined4 DoCivCommAction(int param_1);
    void DoCivCommAction(void *arg0, undefined1 param_1);
    void DoCivCommAction(int *param_1, int *param_2);
    undefined * StreamableReadFunc_cSPColorRGB();
    undefined4 CommWindowDebugDraw(void *arg0, uint param_1);
    int CommWindowDebugDraw(int param_1);
    int GetDefaultValue_bool_86103102(void *arg0, int param_1);
    undefined4 GetDefaultValue_unsigned_int_86103105(int param_1);
    bool GetDefaultValue_unsigned_int_86103106(int param_1);
    bool GetDefaultValue_unsigned_int_86103107(int param_1);
    bool GetDefaultValue_unsigned_int_86103108(int param_1);
    undefined4 GetDefaultValue_unsigned_int_86103109(int param_1);
    undefined4 GetDefaultValue_float_86103111(int param_1);
    void UseAbility(undefined4 *param_1);
    undefined4 UseAbility(int *param_1);
    void UseAbility(int param_1);
    int ManageBodyEffects(int param_1);
    undefined4 NotifyNounCreatureCollision(int param_1);
    uint LoadCreatureGameplayTuning(int param_1, uint param_2, void *param_3, int param_4);
    void LoadCreatureGameplayTuning(unsigned int param_1);
    void LoadCreatureGameplayTuning(int *param_1, int param_2, int param_3);
    void LoadCreatureGameplayTuning(int param_1, undefined4 param_2);
    void LoadCreatureGameplayTuning(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
    void LoadCreatureGameplayTuning(int *param_1, int param_2);
    void LoadCreatureGameplayTuning(int *param_1, undefined4 param_2, uint param_3);
    void LoadCreatureGameplayTuning(int param_1, int param_2);
    void LoadCreatureGameplayTuning(int param_1, undefined4 *param_2, int *param_3, int param_4, int param_5);
    void SetupHatchAtNest(int *param_1);
    void SetupHatchAtNest(int *param_1, int param_2);
    int RegisterDramaEventsFactories(int *param_1, int param_2, uint param_3);
    void cross(uint *param_1, uint *param_2, uint *param_3);
    void RelationShipDebugDraw(void *arg0, int *param_1, ushort *param_2);
    void RelationShipDebugDraw(void *arg0, uint param_1);
    undefined4 * RelationShipDebugDraw(void *arg0, undefined4 *param_1, ushort *param_2);
    undefined4 * RelationShipDebugDraw(void *arg0, undefined4 *param_1);
    uint RelationShipDebugDraw(void *arg0, undefined4 param_1, undefined4 *param_2);
    undefined4 DrawEmpireLine(void *arg0, int *param_1, uint param_2);
    bool DrawEmpireLine(ushort param_1, uint param_2);
    undefined4 DrawEmpireLine(int param_1);
    void DrawEmpireLine(void *arg0, int param_1);
    void ObjectSatisfiesFlags(int *param_1);
    undefined4 checkMapsPostLoad(int param_1);
    void ShowNounBreakpointWindow(SP::cGameData *param_1);
    undefined4 * DoPreGameTransition(undefined4 *param_1);
    undefined4 DoPreGameTransition();
    bool DoPostGameTransition(void *arg0, void *param_1, size_t param_2);
    bool DoPostGameTransition(int param_1);
    int * LivingUniverse(void *arg0, int *param_1, int *param_2);
    undefined4 * StaticDebugFlagsInputWndProc(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
    undefined4 InitDebugHelp(undefined4 param_1);
    void ShowUIBrowserWindow(bool8 param_1);
    uint CompareSpeciesQueryInfos(void *arg0, int *param_1);
    void * ProcessWebRequests(void *param_1, int param_2, int param_3, int param_4, int param_5);
    int GonzagoDebugUpdate(void *arg0, undefined4 *param_1);
    undefined4 * GonzagoDebugUpdate(void *arg0, int *param_1, undefined4 *param_2);
    int * GonzagoDebugUpdate(void *arg0, int *param_1);
    void GonzagoDebugUpdate(void *arg0, uint param_1);
    undefined4 * GonzagoDebugUpdate(void *arg0, int param_1, undefined4 *param_2, undefined4 *param_3);
    undefined4 * GonzagoDebugUpdate(void *arg0, int param_1, undefined4 param_2);
    void GonzagoDebugUpdate(void *arg0, int param_1);
    bool GonzagoDebugUpdate(undefined4 *param_1, float *param_2);
    float * GonzagoDebugUpdate(void *arg0, float *param_1);
    char GonzagoDebugUpdate(int param_1, int *param_2, void *param_3);
    char GonzagoDebugUpdate(void *arg0, int param_1, int *param_2, void *param_3);
    char GonzagoDebugUpdate(void *arg0, int param_1, undefined4 param_2, void *param_3);
    undefined1 GonzagoDebugUpdate(int param_1, undefined4 param_2, void *param_3);
    undefined4 MakeNormal(int param_1);
    void DistanceSegmentSegment(int *param_1, int param_2, int *param_3);
    undefined4 * DistanceSegmentSegment(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
    void DistanceSegmentSegment(float *param_1, uint param_2);
    void * DistanceSegmentSegment(void *param_1, float *param_2);
    void ProcessCollisionImpulse(int param_1);
    void SphereHullTest(void *arg0, int param_1, undefined1 param_2);
    undefined4 * UpdateFlockTuning(void *arg0, undefined4 *param_1);
    undefined4 * UpdateFlockTuning(undefined4 *param_1, int *param_2, short *param_3);
    void UpdateFlockTuning(void *arg0, char *param_1);
    undefined4 SphereCapsuleTest(void *arg0, undefined4 *param_1);
    void CapsuleHullTest(undefined4 *param_1);
    undefined1 AddCollidable(void *arg0, int *param_1);
    void FlockWithKindFunction(void *arg0, undefined4 *param_1);
    void AddListViewColumnData(undefined4 *param_1);
    void CalcUp(void *arg0, int param_1, undefined1 param_2);
    undefined4 CalcUp(void *arg0, int param_1);
    undefined4 ApplyAngularImpulse(int param_1);
    unsigned int ColorRGBToU32(const cSPColorRGB *param_1);
    void ColorRGBToU32(void *arg0, undefined4 param_1);
    int * sSetFade(void *arg0, int *param_1);
    void RCGetHealthStrength(void *arg0, short *param_1);
    void RCGetRelationship(void *arg0, int *param_1);
    void RCGetRelationship(void *arg0, int *param_1, int *param_2);
    uint RCGetTeamColor(void *arg0, int param_1);
    undefined4 sHealthBarUpdateGfx(void *arg0, int param_1);
    void sHealthBarUpdateGfx(undefined4 *param_1);
    void sRolloverVehicleUpdate(undefined4 *param_1);
    uint sRolloverAnimalUpdate(void *arg0, int param_1);
    undefined1 sRolloverAnimalUpdate(int param_1);
    void HealthBarsUpdate(void *arg0, int *param_1);
    bool HealthBarsUpdate(void *arg0, undefined4 *param_1, int param_2, int param_3);
    uint HealthBarsUpdate(void *arg0, int param_1);
    uint HealthBarsUpdate(void *arg0, int param_1, uint param_2);
    void HealthBarsUpdate(float param_1);
    void HealthBarsUpdate(void *arg0, undefined4 param_1, int *param_2);
    uint GetDefaultValue_unsigned_int_89736960(int param_1);
    uint FindShortestSegmentBetweenTwoLines(void *arg0, uint param_1, undefined4 param_2);
    undefined4 * CreateInfectedAnimalsOnPlanet(void *arg0, undefined4 *param_1);
    undefined4 * DirectionToCoord(void *arg0, undefined4 *param_1, int *param_2, uint *param_3);
    void * StreamableWriteFunc_short(void *param_1);
    int SpiceTrade(void *arg0, int param_1);
    float10 GetRelationshipEvents(int param_1);
    undefined1 GetRelationshipEvents(int *param_1, int param_2, undefined4 *param_3);
    undefined4 GetRelationshipEvents();
    void GetRelationshipEvents(char param_1);
    void GetRelationshipEvents(void *arg0, float *param_1, float *param_2);
    undefined4 GetRelationshipEvents(int *param_1);
    undefined4 GetRelationshipEvents(float *param_1, float *param_2);
    undefined4 GetRelationshipEvents(int *param_1, float *param_2);
    undefined4 * GetRelationshipEvents(undefined4 *param_1);
    undefined4 * GetRelationshipEvents(undefined4 *param_1, int *param_2);
    undefined4 * sGetAtSafe(void *arg0, undefined4 *param_1, undefined4 *param_2);
    void BlowUpPlanet(int param_1, int param_2, int param_3, int param_4);
    void BlowUpPlanet(undefined4 param_1, undefined4 param_2, undefined4 param_3);
    void ValidateStarterLoc(void *arg0, int param_1, char param_2);
    void GetStarCapturePercentage(void *arg0, undefined4 param_1, undefined4 param_2);
    void GetStarCapturePercentage(int param_1);
    void GetStarCapturePercentage(void *arg0, undefined4 param_1, undefined4 *param_2, undefined4 param_3);
    uint PLANNER_GATHERING_Decide(int param_1);
    void PLANNER_FISHING_Decide(int param_1);
    void PLANNER_RAIDING_Activate(float *param_1, float *param_2, float *param_3);
    void DeactivatePlan(void *arg0, void *param_1);
    void PLANNER_PLAN_GIFT_Decide();
    void PLANNER_PREPARING_Tick(void *arg0, int param_1);
    void PLANNER_PREPARING_Tick(int param_1);
    int * PLANNER_PREPARING_Tick(int *param_1, int *param_2, int *param_3, int param_4);
    int * PLANNER_PREPARING_Tick(int *param_1, int *param_2, int *param_3);
    int PLANNER_PREPARING_Tick(int *param_1, int *param_2, int param_3);
    void PLANNER_GIFTING_Deactivate(void *arg0, void *param_1);
    undefined4 PLANNER_GATHERING_Deactivate(int param_1);
    void PLANNER_ASSEMBLE_WORKERS_Tick(void *arg0, undefined4 *param_1, uint *param_2);
    void * PLANNER_ASSEMBLE_WORKERS_Tick(void *arg0, int *param_1);
    void PLANNER_ASSEMBLE_WORKERS_Tick(int *param_1, int *param_2);
    int PLANNER_ASSEMBLE_WORKERS_Tick(int *param_1, int *param_2, int param_3);
    void PLANNER_EQUIP_WORKERS_Activate(void *arg0, void *param_1);
    undefined4 PLANNER_EQUIP_WORKERS_Activate(void *arg0, char *param_1);
    void PLANNER_EQUIP_WORKERS_Activate(void *arg0, uint param_1, undefined4 param_2);
    int PLANNER_EQUIP_WORKERS_Activate(void *arg0, uint *param_1);
    void CreateTribeForSPG(int param_1);
    void LoadVignette();
    void LoadVignette(undefined4 *param_1);
    void LoadVignette(void *arg0, void *param_1);
    void LoadVignette(int param_1);
    undefined4 * AngleToTarget(void *arg0, undefined4 param_1, int param_2);
    void AngleToTarget(int param_1);
    void CombatLineTest(void *arg0, undefined1 param_1);
    undefined4 CombatLineTest(int param_1);
    void BuildStraightProjectilePath(void *arg0, int *param_1);
    void BuildCruisePath(int *param_1);
    undefined4 * BuildCruisePath(void *param_1);
    undefined4 * BuildCruisePath(undefined4 *param_1, undefined4 *param_2);
    void BuildEllipticOrbit(int param_1);
    undefined4 * BuildEllipticOrbit(undefined4 *param_1, undefined4 *param_2);
    void FindProjectilePath(undefined1 *param_1, int param_2, byte *param_3, int param_4, int param_5);
    void FindProjectilePath(int *param_1, int param_2, uint *param_3, int param_4, int param_5);
    uint FindProjectilePath(int param_1, int param_2);
    uint FindProjectilePath(int param_1, char *param_2);
    uint FindProjectilePath(void *arg0, undefined4 *param_1);
    uint FindProjectilePath(uint param_1, uint *param_2, uint *param_3);
    uint FindProjectilePath(uint *param_1);
    void FindProjectilePath(int param_1, undefined4 param_2, undefined4 param_3, int param_4);
    void FindProjectilePath(int param_1, ushort *param_2, uint param_3, uint param_4);
    int FindProjectilePath(int param_1, uint param_2, uint param_3);
}
namespace nSPBehaviorTree {
    void DeactivateBranch(void *arg0, undefined4 param_1);
    undefined4 CheckPreconditions(int *param_1);
    undefined4 * CheckPreconditions(undefined4 *param_1);
    undefined4 ComputeDecision(int param_1);
    int * ComputeDecision(void *arg0, uint param_1, uint param_2);
    undefined4 ChildrenDecide(void *param_1);
    undefined4 * ChildrenDecide(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
    bool8 ChildrenDecide(nSPBehaviorTree::decider *param_1, nSPBehaviorTree::decider_state *param_2, void *param_3, double param_4);
    undefined4 * ChildrenDecide(void *arg0, undefined4 *param_1);
    int TickBehaviorTree(int param_1, int param_2, int param_3);
    undefined4 * TickBehaviorTree(void *arg0, undefined4 *param_1);
    void * TickBehaviorTree(void *arg0, void *param_1, undefined4 *param_2);
    undefined4 * TickBehaviorTree(undefined4 *param_1, int param_2, undefined2 param_3);
    int TickBehaviorTree(int *param_1, ushort *param_2);
    uint * TickBehaviorTree(void *arg0, uint param_1, undefined2 param_2);
    undefined4 * TickBehaviorTree(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
    undefined4 * TickBehaviorTree(void *arg0, int *param_1);
}
namespace ATL {
    undefined4 * CharUpperWThunk(void *arg0, undefined4 *param_1, uint *param_2);
    char AtlWinModuleTerm(void *arg0, int *param_1, int *param_2);
}