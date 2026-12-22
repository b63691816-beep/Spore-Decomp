#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "EA/Variant.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1d00e, size=0x90
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Variant;
}
namespace SP {
    class cGonzagoTimer;
}
class cSPVector3;

namespace SP {
    class cAgentOrder
    {
    public:
        cAgentOrder(const SP::cAgentOrder *);
        cAgentOrder();
        ~cAgentOrder();
        bool8 operator==(const SP::cAgentOrder *);
        static SP::cDataSerializerGeneric smDataSerializerListcAgentOrder_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        unsigned int mType;  // 0x0
        SP::cGonzagoTimer mTimeStamp;  // 0x8
        const char * mpDescription;  // 0x28
        EA::AutoRefCount_EA__COM__IUnknown32_ mpTarget;  // 0x2c
        cSPVector3 mOriginalTargetPos;  // 0x30
        bool8 mbHasTarget;  // 0x3c
        EA::Variant mUserData1;  // 0x3d
        EA::Variant mUserData2;  // 0x51
        EA::Variant mUserData3;  // 0x65
        EA::Variant mUserData4;  // 0x79
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAgentOrder) == 0x90, "SP::cAgentOrder size mismatch vs pre-release PDB");
}
