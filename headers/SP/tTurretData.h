#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/AutoRefCount_SP__cTurret_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2a9e8, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class tTurretData
    {
    public:
        ~tTurretData();
        cSPVector3 mOffset;  // 0x0
        cSPVector3 mWorldSpacePosition;  // 0xc
        EA::AutoRefCount_SP__cTurret_ mTurret;  // 0x18
        static SP::cDataSerializerGeneric smDataSerializerListtTurretData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        tTurretData(const SP::tTurretData *);
        tTurretData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tTurretData) == 0x1c, "SP::tTurretData size mismatch vs pre-release PDB");
}
