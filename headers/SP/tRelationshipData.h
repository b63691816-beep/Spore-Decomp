#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x1afcb, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tRelationshipData
    {
    public:
        unsigned int relationship;  // 0x0
        unsigned int friendlyCount;  // 0x4
        unsigned int numBefriended;  // 0x8
        unsigned int numKilled;  // 0xc
        int lastAbilityMode;  // 0x10
        unsigned int discoveryData;  // 0x14
        tRelationshipData();
        static SP::cDataSerializerGeneric smDataSerializerListtRelationshipData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
    };

    static_assert(sizeof(tRelationshipData) == 0x18, "SP::tRelationshipData size mismatch vs pre-release PDB");
}
