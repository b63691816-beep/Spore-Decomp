#pragma once
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
namespace SP { class cDataSerializerGeneric; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "SP/cDataSerializerGeneric.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2940f, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDataSerializerMemberVarDVT_unsigned_int_ : public SP::cDataSerializerGeneric
    {
    public:
        cDataSerializerMemberVarDVT_unsigned_int_(unsigned int, bool8 (__near_c *)(SP::cIObjectDatabaseIStream *, void *), bool8 (__near_c *)(SP::cIObjectDatabaseOStream *, void *), void (__near_c *)(eastl::basic_string_char_eastl__allocator_ *, void *), void (__near_c *)(eastl::basic_string_char_eastl__allocator_ *, void *), void * (__near_c *)(SP::cDataSerializerGeneric *), unsigned int, const unsigned int *, unsigned int * (__near_c *)(void), void (__near_c *)(SP::cDataSerializerGeneric *), const char *);
    };

    static_assert(sizeof(cDataSerializerMemberVarDVT_unsigned_int_) == 0x34, "SP::cDataSerializerMemberVarDVT_unsigned_int_ size mismatch vs pre-release PDB");
}
