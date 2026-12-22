#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1fb4d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTribeVisualInfo
    {
    public:
        cTribeVisualInfo(const SP::cTribeVisualInfo *);
        cTribeVisualInfo();
        ~cTribeVisualInfo();
        EA::AutoRefCount_SP__cTribe_ mpTribe;  // 0x0
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_ mInUseMembers;  // 0x4
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribeVisualInfo) == 0x14, "SP::cTribeVisualInfo size mismatch vs pre-release PDB");
}
