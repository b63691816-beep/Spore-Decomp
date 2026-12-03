#pragma once
#include "SP/eUniverseContext.h"
namespace SP { class cEmpire; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanet; }
namespace SP { class cPlanetRecord; }
namespace SP { class cStar; }
namespace SP { class cStarRecord; }
#include "SP/cGonzagoSubsystem.h"
// Generated from App1.pdb TPI stream - type_index=0x11749, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPLivingUniverse : public SP::cGonzagoSubsystem
    {
    public:
        cSPLivingUniverse(const SP::cSPLivingUniverse *);
        cSPLivingUniverse();
        virtual ~cSPLivingUniverse();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        static void InitForGame();
        static void StartNewGame(SP::cStarRecord *);
        static void ShutdownForGame();
        static void InitForGalaxyGameEntry();
        static void ShutdownForGalaxyGameEntry();
        static void SetUniverseContext(SP::eUniverseContext);
        static SP::eUniverseContext GetUniverseContext();
        static void SetContext(SP::cStarRecord *, SP::cPlanetRecord *);
        static SP::cStar * GetActiveStar();
        static SP::cStarRecord * GetActiveStarRecord();
        static SP::cPlanet * GetActivePlanet();
        static SP::cPlanetRecord * GetActivePlanetRecord();
        static SP::cPlanetRecord * GetPlayerHomePlanet();
        static unsigned int GetPlayerEmpireID();
        static SP::cEmpire * GetPlayerEmpire();
        static void Update(unsigned int);
        static void UpdatePicking(SP::eUniverseContext);
    private:
        static bool8 UpdateBackgroundSim(SP::cPlanet *, unsigned int);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPLivingUniverse) == 0x1c, "SP::cSPLivingUniverse size mismatch vs pre-release PDB");
}
