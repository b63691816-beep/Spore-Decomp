#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x2b5dd, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tPoliticalIDPair
    {
    public:
        unsigned int mFirst;  // 0x0
        unsigned int mSecond;  // 0x4
        tPoliticalIDPair(unsigned int, unsigned int);
        tPoliticalIDPair();
        static SP::cDataSerializerGeneric smDataSerializerListtPoliticalIDPair_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        bool8 operator==(const SP::tPoliticalIDPair *);
    };

    static_assert(sizeof(tPoliticalIDPair) == 0x8, "SP::tPoliticalIDPair size mismatch vs pre-release PDB");
}
