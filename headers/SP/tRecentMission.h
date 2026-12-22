#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x11bc7, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class tRecentMission
    {
    public:
        SP::cGonzagoTimer mTimeSinceAddedToList;  // 0x0
        EA::ResourceMan::Key mOwnerPlanetKey;  // 0x20
        tRecentMission(const SP::tRecentMission *);
        tRecentMission();
        static SP::cDataSerializerGeneric smDataSerializerListRecentMission_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        ~tRecentMission();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tRecentMission) == 0x30, "SP::tRecentMission size mismatch vs pre-release PDB");
}
