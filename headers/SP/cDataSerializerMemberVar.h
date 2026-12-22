#pragma once
namespace SP { class cDataSerializerGeneric; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "SP/cDataSerializerGeneric.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1519, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDataSerializerMemberVar : public SP::cDataSerializerGeneric
    {
    public:
        cDataSerializerMemberVar(unsigned int, bool8 (__near_c *)(SP::cIObjectDatabaseIStream *, void *), bool8 (__near_c *)(SP::cIObjectDatabaseOStream *, void *), void (__near_c *)(eastl::basic_string_char_eastl__allocator_ *, void *), void (__near_c *)(eastl::basic_string_char_eastl__allocator_ *, void *), void * (__near_c *)(SP::cDataSerializerGeneric *), unsigned int, const char *);
    };

    static_assert(sizeof(cDataSerializerMemberVar) == 0x34, "SP::cDataSerializerMemberVar size mismatch vs pre-release PDB");
}
