#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cSPTimer.h"
// Generated from App1.pdb TPI stream - type_index=0x155d, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer : public SP::cSPTimer
    {
    public:
        cGonzagoTimer(const SP::cGonzagoTimer *);
        cGonzagoTimer();
        virtual ~cGonzagoTimer();
        void AddTime(int);
        static SP::cDataSerializerGeneric smDataSerializerListGonzagoTimer_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGonzagoTimer) == 0x20, "SP::cGonzagoTimer size mismatch vs pre-release PDB");
}
