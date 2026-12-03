#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "eastl/vector_SP__cMemberInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1fa54, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCastInfo
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual ~cCastInfo();
        bool8 mbIsLocomotive;  // 0x4
        bool8 mbIsInteractionAgent;  // 0x5
        eastl::vector_SP__cMemberInfo_eastl__sp_vector_allocator_ mMembers;  // 0x8
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        cCastInfo(const SP::cCastInfo *);
        cCastInfo();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCastInfo) == 0x18, "SP::cCastInfo size mismatch vs pre-release PDB");
}
