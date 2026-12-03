#pragma once
#include "SP/cCombatant.h"
#include "cSPQuaternion.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/COM/ClassId.h"
#include "cSPVector3.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x2293d, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        enum ClassId;
    }
}
class cSPQuaternion;
class cSPVector3;

namespace SP {
    class cBuildingData
    {
    public:
        static SP::cDataSerializerGeneric smDataSerializerListcBuildingData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        cBuildingData(const SP::cBuildingData *);
        cBuildingData();
        cSPVector3 mPosition;  // 0x0
        cSPQuaternion mOrientation;  // 0xc
        float mHealthPoints;  // 0x1c
        SP::cCombatant::eDamageState mDamageState;  // 0x20
        bool8 mConnected;  // 0x24
        int mEffectiveness;  // 0x28
        int mFreezeCount;  // 0x2c
        int mSlot;  // 0x30
        EA::COM::ClassId mClassId;  // 0x34
    };

    static_assert(sizeof(cBuildingData) == 0x38, "SP::cBuildingData size mismatch vs pre-release PDB");
}
