#pragma once
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
namespace SP { class cDataSerializerGeneric; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "SP/cDataSerializerGeneric.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x29b63, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDataSerializerMemberVarDVT_cSPTransform_ : public SP::cDataSerializerGeneric
    {
    public:
        cDataSerializerMemberVarDVT_cSPTransform_(unsigned int, bool8 (__near_c *)(SP::cIObjectDatabaseIStream *, void *), bool8 (__near_c *)(SP::cIObjectDatabaseOStream *, void *), void (__near_c *)(eastl::basic_string_char_eastl__allocator_ *, void *), void (__near_c *)(eastl::basic_string_char_eastl__allocator_ *, void *), void * (__near_c *)(SP::cDataSerializerGeneric *), unsigned int, const cSPTransform *, cSPTransform * (__near_c *)(void), void (__near_c *)(SP::cDataSerializerGeneric *), const char *);
    };

    static_assert(sizeof(cDataSerializerMemberVarDVT_cSPTransform_) == 0x34, "SP::cDataSerializerMemberVarDVT_cSPTransform_ size mismatch vs pre-release PDB");
}
