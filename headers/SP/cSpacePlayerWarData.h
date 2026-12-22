#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x177c3, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cSpacePlayerWarData
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cSpacePlayerWarData(const SP::cSpacePlayerWarData *);
        cSpacePlayerWarData();
        virtual ~cSpacePlayerWarData();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static SP::cDataSerializerGeneric smDataSerializerListSpacePlayerWarData_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        unsigned int mEnemyEmpireID;  // 0x8
        SP::cGonzagoTimer mTimeSinceWarStart;  // 0x10
        int mPlayerStartStarsCount;  // 0x30
        int mEnemyStartStarsCount;  // 0x34
        int mPlayerStarsCaptured;  // 0x38
        int mEnemyStarsCaptured;  // 0x3c
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpacePlayerWarData) == 0x40, "SP::cSpacePlayerWarData size mismatch vs pre-release PDB");
}
