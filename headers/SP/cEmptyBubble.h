#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "cSPVector3.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x750f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cEmptyBubble
    {
    public:
        cEmptyBubble(const SP::cEmptyBubble *);
        cEmptyBubble();
        static SP::cDataSerializerGeneric smDataSerializerListcEmptyBubble_LoadSave[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        cSPVector3 mCenter;  // 0x0
        float mRadius;  // 0xc
        unsigned int mSourceID;  // 0x10
    };

    static_assert(sizeof(cEmptyBubble) == 0x14, "SP::cEmptyBubble size mismatch vs pre-release PDB");
}
