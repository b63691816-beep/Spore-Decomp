#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "SP/eSpaceSpecialType.h"
#include "cSPVector3.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x25abf, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eSpaceSpecialType;
}
class cSPVector3;

namespace SP {
    class cSpaceSpecialData
    {
    public:
        static SP::cDataSerializerGeneric smDataSerializerListcSpaceSpecialData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        cSPVector3 mExactLocation;  // 0x0
        SP::eSpaceSpecialType mType;  // 0xc
        cSpaceSpecialData(const SP::cSpaceSpecialData *);
        cSpaceSpecialData();
    };

    static_assert(sizeof(cSpaceSpecialData) == 0x10, "SP::cSpaceSpecialData size mismatch vs pre-release PDB");
}
