#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x156e8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cCubeSimAnimalData
    {
    public:
        enum eAnimalBrackets {
            kAnimalBracketHerbivore = 0,
            kAnimalBracketCarnivore = 1,
            kNumAnimalBrackets = 2,
            kAnimalBracketInvalid = 3,
        };
        cCubeSimAnimalData();
        static SP::cDataSerializerGeneric smDataSerializerListCubeSimAnimalData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        EA::ResourceMan::Key mSpeciesKey;  // 0x0
        int mDensity;  // 0xc
    };

    static_assert(sizeof(cCubeSimAnimalData) == 0x10, "SP::cCubeSimAnimalData size mismatch vs pre-release PDB");
}
