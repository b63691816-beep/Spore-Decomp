#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "SP/cCubeSimAnimalData.h"
#include "SP/cCubeSimPlantData.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x156f1, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCubeSimAnimalData;
}
namespace SP {
    class cCubeSimPlantData;
}

namespace SP {
    class cCubeSimData
    {
    public:
        static SP::cDataSerializerGeneric smDataSerializerListCubeSimData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        static const int kMaxPlantSpeciesPerCell;  // static const/member (value not captured)
        static const int kMaxAnimalSpeciesPerCell;  // static const/member (value not captured)
        bool8 mUnderwater;  // 0x0
        SP::cCubeSimPlantData mPlants[3];  // 0x4  (was [48] in PDB dump: dim was bytes, sizeof(SP::cCubeSimPlantData)=16)
        SP::cCubeSimAnimalData mAnimals[2];  // 0x34  (was [32] in PDB dump: dim was bytes, sizeof(SP::cCubeSimAnimalData)=16)
        cCubeSimData();
    };

    static_assert(sizeof(cCubeSimData) == 0x54, "SP::cCubeSimData size mismatch vs pre-release PDB");
}
