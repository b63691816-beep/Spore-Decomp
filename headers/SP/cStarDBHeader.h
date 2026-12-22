#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x2bc01, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStarDBHeader
    {
    public:
        static SP::cDataSerializerGeneric smDataSerializerListStarDBHeader[0];  // static const/member (value not captured)
        unsigned int version;  // 0x0
        bool8 Read(SP::cIObjectDatabaseIStream *);
        bool8 Write(SP::cIObjectDatabaseOStream *);
    };

    static_assert(sizeof(cStarDBHeader) == 0x4, "SP::cStarDBHeader size mismatch vs pre-release PDB");
}
