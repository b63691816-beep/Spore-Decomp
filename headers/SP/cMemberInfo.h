#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/AutoRefCount_SP__cGameData_.h"
// Generated from App1.pdb TPI stream - type_index=0x1fb32, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMemberInfo
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual ~cMemberInfo();
        bool8 mbInUse;  // 0x4
        EA::AutoRefCount_SP__cGameData_ mpCastMember;  // 0x8
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        cMemberInfo(const SP::cMemberInfo *);
        cMemberInfo();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMemberInfo) == 0xc, "SP::cMemberInfo size mismatch vs pre-release PDB");
}
