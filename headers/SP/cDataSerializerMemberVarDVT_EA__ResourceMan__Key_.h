#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cDataSerializerGeneric; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "SP/cDataSerializerGeneric.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x29b83, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDataSerializerMemberVarDVT_EA__ResourceMan__Key_ : public SP::cDataSerializerGeneric
    {
    public:
        cDataSerializerMemberVarDVT_EA__ResourceMan__Key_(unsigned int, bool8 (__near_c *)(SP::cIObjectDatabaseIStream *, void *), bool8 (__near_c *)(SP::cIObjectDatabaseOStream *, void *), void (__near_c *)(eastl::basic_string_char_eastl__allocator_ *, void *), void (__near_c *)(eastl::basic_string_char_eastl__allocator_ *, void *), void * (__near_c *)(SP::cDataSerializerGeneric *), unsigned int, const EA::ResourceMan::Key *, EA::ResourceMan::Key * (__near_c *)(void), void (__near_c *)(SP::cDataSerializerGeneric *), const char *);
    };

    static_assert(sizeof(cDataSerializerMemberVarDVT_EA__ResourceMan__Key_) == 0x34, "SP::cDataSerializerMemberVarDVT_EA__ResourceMan__Key_ size mismatch vs pre-release PDB");
}
