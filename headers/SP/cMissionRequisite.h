#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "eastl/bitset_1_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x11b44, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMissionRequisite
    {
    public:
        cMissionRequisite(const SP::cMissionRequisite *);
        cMissionRequisite();
        unsigned int mMissionID;  // 0x0
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mRequiredBadgeIDs;  // 0x4
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mRequiredMissionIDs;  // 0x14
        eastl::bitset_1_ mRequiredConditions;  // 0x24
        eastl::bitset_1_ mExcludedConditions;  // 0x28
        static SP::cDataSerializerGeneric smDataSerializerListMissionRequisite_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        ~cMissionRequisite();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMissionRequisite) == 0x2c, "SP::cMissionRequisite size mismatch vs pre-release PDB");
}
