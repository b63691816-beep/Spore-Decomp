#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "SP/ePlanetClueType.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x115eb, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum ePlanetClueType;
}

namespace SP {
    class cPlanetClue
    {
    public:
        SP::ePlanetClueType mType;  // 0x0
        int mPlanetType;  // 0x4
        int mOrbitOrder;  // 0x8
        cPlanetClue();
        static SP::cDataSerializerGeneric smDataSerializerListPlanetClue_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
    };

    static_assert(sizeof(cPlanetClue) == 0xc, "SP::cPlanetClue size mismatch vs pre-release PDB");
}
