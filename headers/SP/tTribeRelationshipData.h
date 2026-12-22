#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cTribe; }
#include "EA/AutoRefCount_SP__cTribe_.h"
// Generated from App1.pdb TPI stream - type_index=0x2b5ed, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tTribeRelationshipData
    {
    public:
        unsigned int relationship;  // 0x0
        unsigned int numBefriended;  // 0x4
        unsigned int numKilled;  // 0x8
        unsigned int numGifts;  // 0xc
        EA::AutoRefCount_SP__cTribe_ mpTribeFrom;  // 0x10
        EA::AutoRefCount_SP__cTribe_ mpTribeTo;  // 0x14
        tTribeRelationshipData(const SP::tTribeRelationshipData *);
        tTribeRelationshipData(SP::cTribe *, SP::cTribe *);
        tTribeRelationshipData();
        static SP::cDataSerializerGeneric smDataSerializerListtTribeRelationshipData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        ~tTribeRelationshipData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tTribeRelationshipData) == 0x18, "SP::tTribeRelationshipData size mismatch vs pre-release PDB");
}
