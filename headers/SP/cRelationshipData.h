#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "eastl/bitset_3_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xe58e, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRelationshipData
    {
    public:
        float mValue;  // 0x0
        eastl::bitset_3_ mFlags;  // 0x4
        eastl::map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_ mRelationshipEvents;  // 0x8
        cRelationshipData(const SP::cRelationshipData *);
        cRelationshipData();
        ~cRelationshipData();
        static SP::cDataSerializerGeneric smDataSerializerListcRelationshipData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRelationshipData) == 0x24, "SP::cRelationshipData size mismatch vs pre-release PDB");
}
