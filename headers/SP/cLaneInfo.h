#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x75c0, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cLaneInfo
    {
    public:
        static SP::cDataSerializerGeneric smDataSerializerListcLaneInfo_LoadSave[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        cSPVector3 mPosition;  // 0x0
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mConnections;  // 0xc
        cLaneInfo(const SP::cLaneInfo *);
        cLaneInfo();
        ~cLaneInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLaneInfo) == 0x1c, "SP::cLaneInfo size mismatch vs pre-release PDB");
}
