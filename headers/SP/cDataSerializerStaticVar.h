#pragma once
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "SP/cDataSerializerGeneric.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x14a9, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDataSerializerStaticVar : public SP::cDataSerializerGeneric
    {
    public:
        cDataSerializerStaticVar(unsigned int, void *, bool8 (__near_c *)(SP::cIObjectDatabaseIStream *, void *), bool8 (__near_c *)(SP::cIObjectDatabaseOStream *, void *), void (__near_c *)(eastl::basic_string_char_eastl__allocator_ *, void *), void (__near_c *)(eastl::basic_string_char_eastl__allocator_ *, void *), const char *);
    };

    static_assert(sizeof(cDataSerializerStaticVar) == 0x34, "SP::cDataSerializerStaticVar size mismatch vs pre-release PDB");
}
