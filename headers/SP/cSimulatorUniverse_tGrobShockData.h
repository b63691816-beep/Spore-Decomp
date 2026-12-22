#pragma once
#include "SP/cGonzagoTimer.h"
#include "EA/AutoRefCount_SP__cEmpire_.h"
#include "EA/AutoRefCount_SP__cPlanetRecord_.h"
// Extracted from SP::SP::cSimulatorUniverse (nested class) to break circular include.
// SP/cSimulatorUniverse.h includes an eastl container of this type before cSimulatorUniverse is fully parsed.
// The `using tGrobShockData = SP::cSimulatorUniverse_tGrobShockData;` alias in SP/cSimulatorUniverse.h preserves the original nested-name spelling.
namespace SP {
    class cSimulatorUniverse_tGrobShockData
    {
    public:
        EA::AutoRefCount_SP__cPlanetRecord_ pPlanetRecord;  // 0x0
        EA::AutoRefCount_SP__cEmpire_ pEmpire;  // 0x4
        SP::cGonzagoTimer timeSinceStart;  // 0x8
        cSimulatorUniverse_tGrobShockData(const SP::cSimulatorUniverse_tGrobShockData *);
        cSimulatorUniverse_tGrobShockData();
        ~cSimulatorUniverse_tGrobShockData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
