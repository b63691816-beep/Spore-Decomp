#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x156dd, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cCubeSimPlantData
    {
    public:
        enum ePlantBrackets {
            kPlantBracketLarge = 0,
            kPlantBracketMedium = 1,
            kPlantBracketSmall = 2,
            kMaxPlantBrackets = 3,
        };
        cCubeSimPlantData();
        static SP::cDataSerializerGeneric smDataSerializerListCubeSimPlantData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        EA::ResourceMan::Key mSpeciesKey;  // 0x0
        int mDensity;  // 0xc
    };

    static_assert(sizeof(cCubeSimPlantData) == 0x10, "SP::cCubeSimPlantData size mismatch vs pre-release PDB");
}
