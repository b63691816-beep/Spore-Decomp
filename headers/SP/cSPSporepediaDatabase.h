#pragma once
#include "SP/eSporepediaEvent.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cBuilding; }
namespace SP { class cCivilization; }
namespace SP { class cEmpire; }
namespace SP { class cGamePlant; }
namespace SP { class cPlanet; }
namespace SP { class cSPCreatureBase; }
namespace SP { class cSPGameDataUFO; }
namespace SP { class cTelemetryItem; }
namespace SP { class cTribe; }
namespace SP { class cVehicle; }
// Generated from App1.pdb TPI stream - type_index=0x23bb3, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSporepediaDatabase
    {
    public:
        static void ResetAll();
        static SP::cTelemetryItem * AddCreatureToSporepedia(const EA::ResourceMan::Key *, SP::eSporepediaEvent);
        static SP::cTelemetryItem * AddCreatureToSporepedia(const SP::cSPCreatureBase *, SP::eSporepediaEvent);
        static SP::cTelemetryItem * AddPlantToSporepedia(const EA::ResourceMan::Key *, SP::eSporepediaEvent);
        static SP::cTelemetryItem * AddPlantToSporepedia(const SP::cGamePlant *, SP::eSporepediaEvent);
        static SP::cTelemetryItem * AddBuildingToSporepedia(const EA::ResourceMan::Key *, SP::eSporepediaEvent);
        static SP::cTelemetryItem * AddBuildingToSporepedia(SP::cBuilding *, SP::eSporepediaEvent);
        static SP::cTelemetryItem * AddVehicleToSporepedia(const EA::ResourceMan::Key *, SP::eSporepediaEvent);
        static SP::cTelemetryItem * AddVehicleToSporepedia(SP::cVehicle *, SP::eSporepediaEvent);
        static SP::cTelemetryItem * AddUFOToSporepedia(const EA::ResourceMan::Key *, SP::eSporepediaEvent);
        static SP::cTelemetryItem * AddUFOToSporepedia(SP::cSPGameDataUFO *, SP::eSporepediaEvent);
        static SP::cTelemetryItem * AddTribeToSporepedia(SP::cTribe *, SP::eSporepediaEvent);
        static SP::cTelemetryItem * AddCivToSporepedia(const SP::cCivilization *, SP::eSporepediaEvent);
        static SP::cTelemetryItem * AddEmpireToSporepedia(SP::cEmpire *, SP::eSporepediaEvent);
        static SP::cTelemetryItem * AddPlanetToSporepedia(const SP::cPlanet *, SP::eSporepediaEvent);
    };

    static_assert(sizeof(cSPSporepediaDatabase) == 0x1, "SP::cSPSporepediaDatabase size mismatch vs pre-release PDB");
}
