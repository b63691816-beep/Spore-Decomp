#pragma once
#include "SP/cCombatant.h"
#include "cSPQuaternion.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/COM/ClassId.h"
#include "EA/ResourceMan/Key.h"
#include "cSPVector3.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x2294a, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        enum ClassId;
    }
}
namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
class cSPQuaternion;
class cSPVector3;

namespace SP {
    class cOrnamentData
    {
    public:
        static SP::cDataSerializerGeneric smDataSerializerListcOrnamentData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        cOrnamentData(const SP::cOrnamentData *);
        cOrnamentData();
        cSPVector3 mPosition;  // 0x0
        cSPQuaternion mOrientation;  // 0xc
        float mHealthPoints;  // 0x1c
        SP::cCombatant::eDamageState mDamageState;  // 0x20
        EA::ResourceMan::Key mModelKey;  // 0x24
        EA::COM::ClassId mClassId;  // 0x30
    };

    static_assert(sizeof(cOrnamentData) == 0x34, "SP::cOrnamentData size mismatch vs pre-release PDB");
}
