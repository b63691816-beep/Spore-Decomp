#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "SP/eUniverseContext.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanetRecord; }
#include "EA/AutoRefCount_SP__cEmpire_.h"
#include "EA/AutoRefCount_SP__cPlanet_.h"
#include "EA/AutoRefCount_SP__cStar_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cPlanet__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x29bc6, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eUniverseContext;
}

namespace SP {
    class cSPBackgroundSimManager
    {
    public:
        cSPBackgroundSimManager(const SP::cSPBackgroundSimManager *);
        cSPBackgroundSimManager();
        static SP::cDataSerializerGeneric smDataSerializerListBackgroundSimManager_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        int mMillisecondsSinceLastUpdate;  // 0x0
        EA::AutoRefCount_SP__cPlanet_ mActivePlanet;  // 0x4
        EA::AutoRefCount_SP__cStar_ mpActiveStar;  // 0x8
        SP::eUniverseContext mCurrentContext;  // 0xc
        float mRotationRateFactor;  // 0x10
        unsigned int mPlayerEmpire;  // 0x14
        EA::AutoRefCount_SP__cEmpire_ mpPlayerEmpire;  // 0x18
        void AddPlayerColony(SP::cPlanetRecord *);
        void RemovePlayerColony(SP::cPlanetRecord *);
        void ClearColonies();
    private:
        eastl::vector_EA__AutoRefCount_SP__cPlanet__eastl__sp_vector_allocator_ mPlayerColonies;  // 0x1c
    public:
        ~cSPBackgroundSimManager();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPBackgroundSimManager) == 0x2c, "SP::cSPBackgroundSimManager size mismatch vs pre-release PDB");
}
