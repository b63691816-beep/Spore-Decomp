#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x22953, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cWallData
    {
    public:
        static SP::cDataSerializerGeneric smDataSerializerListcWallData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        cWallData();
        unsigned short mAnchorPointIndex;  // 0x0
        short mAnchorPointType;  // 0x2
    };

    static_assert(sizeof(cWallData) == 0x4, "SP::cWallData size mismatch vs pre-release PDB");
}
