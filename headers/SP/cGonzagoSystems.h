#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2d7d2, size=0xa8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cNPCCityMusicManager;
    }
}
namespace SP {
    class cAStar;
}
namespace SP {
    class cAdjectives;
}
namespace SP {
    class cBlobShadowManager;
}
namespace SP {
    class cBundleManager;
}
namespace SP {
    class cCastingManager;
}
namespace SP {
    class cCheatObjectManager;
}
namespace SP {
    class cCinematicManager;
}
namespace SP {
    class cEventLogCommManager;
}
namespace SP {
    class cFruitManager;
}
namespace SP {
    class cGameBehaviorManager;
}
namespace SP {
    class cGameCameraController;
}
namespace SP {
    class cGameInputManager;
}
namespace SP {
    class cGameModeManager;
}
namespace SP {
    class cGameNounManager;
}
namespace SP {
    class cGamePersistenceManager;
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
namespace SP {
    class cGonzagoPhysics;
}
namespace SP {
    class cGonzagoSystem;
}
namespace SP {
    class cObstacleManager;
}
namespace SP {
    class cPlanetImpostorManager;
}
namespace SP {
    class cPlanetModel;
}
namespace SP {
    class cPlantSpeciesManager;
}
namespace SP {
    class cSPAnimalSpeciesManager;
}
namespace SP {
    class cSPCommGraphicsManager;
}
namespace SP {
    class cSPCommManager;
}
namespace SP {
    class cSPLivingUniverse;
}
namespace SP {
    class cSPSimTicker;
}
namespace SP {
    class cSPSpaceGfx;
}
namespace SP {
    class cSPSpaceTrading;
}
namespace SP {
    class cSPToolManager;
}
namespace SP {
    class cSPUIEventLog;
}
namespace SP {
    class cSPUIMissions;
}
namespace SP {
    class cSPUITimeline;
}
namespace SP {
    class cSpeciesRelationshipManager;
}
namespace SP {
    class cStarManager;
}
namespace SP {
    class cTerraformingManager;
}
namespace SP {
    class cTribeRelationshipManager;
}
namespace SP {
    class cVignetteManager;
}

namespace SP {
    class cGonzagoSystems
    {
    public:
        cGonzagoSystems();
        SP::cGonzagoSystem * mpGonzagoSystem;  // 0x0
        SP::cGameViewManager * mpGameViewManager;  // 0x4
        SP::cGameCameraController * mpGameCamera;  // 0x8
        SP::cGameCameraController * mpActiveGameCamera;  // 0xc
        SP::cGameInputManager * mpGameInputManager;  // 0x10
        SP::cAStar * mpAStar;  // 0x14
        SP::cGameBehaviorManager * mpGameBehaviorManager;  // 0x18
        SP::cBundleManager * mpBundleManager;  // 0x1c
        SP::cGameNounManager * mpGameNounManager;  // 0x20
        SP::cStarManager * mpStarManager;  // 0x24
        SP::cGonzagoPhysics * mpGonzagoPhysics;  // 0x28
        SP::cGameModeManager * mpGameModeManager;  // 0x2c
        SP::cSPSimTicker * mpSPSimTicker;  // 0x30
        SP::cGamePersistenceManager * mpGamePersistenceManager;  // 0x34
        SP::cPlanetModel * mpPlanetModel;  // 0x38
        SP::cPlanetImpostorManager * mpPlanetImpostorManager;  // 0x3c
        SP::cBlobShadowManager * mpBlobShadowManager;  // 0x40
        SP::cGameTimeManager * mpGameTimeManager;  // 0x44
        SP::cSPToolManager * mpSPToolManager;  // 0x48
        SP::cCheatObjectManager * mpCheatObjectManager;  // 0x4c
        SP::cGamePlantManager * mpGamePlantManager;  // 0x50
        SP::cObstacleManager * mpObstacleManager;  // 0x54
        SP::cSPSpaceGfx * mpSPSpaceGfx;  // 0x58
        SP::cSPLivingUniverse * mpSPLivingUniverse;  // 0x5c
        SP::cSPSpaceTrading * mpSPSpaceTrading;  // 0x60
        SP::cSPUIEventLog * mpSPUIEventLog;  // 0x64
        SP::cSPUIMissions * mpSPUIMissions;  // 0x68
        SP::cSPUITimeline * mpSPUITimeline;  // 0x6c
        SP::cAdjectives * mpAdjectives;  // 0x70
        SP::cPlantSpeciesManager * mpPlantSpeciesManager;  // 0x74
        SP::cTerraformingManager * mpTerraformingManager;  // 0x78
        SP::cFruitManager * mpFruitManager;  // 0x7c
        SP::cSPAnimalSpeciesManager * mpSPAnimalSpeciesManager;  // 0x80
        SP::cCastingManager * mpCastingManager;  // 0x84
        SP::cSPCommGraphicsManager * mpSPCommGraphicsManager;  // 0x88
        SP::cSPCommManager * mpSPCommManager;  // 0x8c
        SP::cEventLogCommManager * mpEventLogCommManager;  // 0x90
        SP::cSpeciesRelationshipManager * mpSpeciesRelationshipManager;  // 0x94
        SP::cTribeRelationshipManager * mpTribeRelationshipManager;  // 0x98
        SP::cCinematicManager * mpCinematicManager;  // 0x9c
        SP::cVignetteManager * mpVignetteManager;  // 0xa0
        SP::Audio::cNPCCityMusicManager * mpNPCCityMusicManager;  // 0xa4
    };

    static_assert(sizeof(cGonzagoSystems) == 0xa8, "SP::cGonzagoSystems size mismatch vs pre-release PDB");
}
