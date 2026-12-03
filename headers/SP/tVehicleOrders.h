#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "SP/eVehicleActionOnTarget.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x12354, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eVehicleActionOnTarget;
}
class cSPVector3;

namespace SP {
    class tVehicleOrders
    {
    public:
        EA::AutoRefCount_SP__cGameData_ mpTarget;  // 0x0
        cSPVector3 mMovePoint;  // 0x4
        SP::eVehicleActionOnTarget mAction;  // 0x10
        unsigned int mPlayerID;  // 0x14
        bool8 operator==(const SP::tVehicleOrders *);
        static SP::cDataSerializerGeneric smDataSerializerListtVehicleOrders_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        tVehicleOrders(const SP::tVehicleOrders *);
        tVehicleOrders();
        ~tVehicleOrders();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tVehicleOrders) == 0x18, "SP::tVehicleOrders size mismatch vs pre-release PDB");
}
