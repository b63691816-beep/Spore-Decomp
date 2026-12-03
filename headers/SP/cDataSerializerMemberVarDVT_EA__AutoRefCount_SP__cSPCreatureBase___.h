#pragma once
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
namespace EA { class AutoRefCount_SP__cSPCreatureBase_; }
namespace SP { class cDataSerializerGeneric; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "SP/cDataSerializerGeneric.h"
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x29b7b, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDataSerializerMemberVarDVT_EA__AutoRefCount_SP__cSPCreatureBase___ : public SP::cDataSerializerGeneric
    {
    public:
        cDataSerializerMemberVarDVT_EA__AutoRefCount_SP__cSPCreatureBase___(unsigned int, bool8 (__near_c *)(SP::cIObjectDatabaseIStream *, void *), bool8 (__near_c *)(SP::cIObjectDatabaseOStream *, void *), void (__near_c *)(eastl::basic_string_char_eastl__allocator_ *, void *), void (__near_c *)(eastl::basic_string_char_eastl__allocator_ *, void *), void * (__near_c *)(SP::cDataSerializerGeneric *), unsigned int, const EA::AutoRefCount_SP__cSPCreatureBase_ *, EA::AutoRefCount_SP__cSPCreatureBase_ * (__near_c *)(void), void (__near_c *)(SP::cDataSerializerGeneric *), const char *);
    };

    static_assert(sizeof(cDataSerializerMemberVarDVT_EA__AutoRefCount_SP__cSPCreatureBase___) == 0x34, "SP::cDataSerializerMemberVarDVT_EA__AutoRefCount_SP__cSPCreatureBase___ size mismatch vs pre-release PDB");
}
