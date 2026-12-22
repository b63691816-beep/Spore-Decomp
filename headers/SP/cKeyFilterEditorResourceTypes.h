#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/ResourceMan/KeyFilter.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3f557, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cKeyFilterEditorResourceTypes : public EA::ResourceMan::KeyFilter
    {
    public:
        cKeyFilterEditorResourceTypes(const SP::cKeyFilterEditorResourceTypes *);
        cKeyFilterEditorResourceTypes(unsigned int *, unsigned int);
        virtual bool8 IsKeyIncluded(const EA::ResourceMan::Key *);
    protected:
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mResourceTypes;  // 0x4
    public:
        virtual ~cKeyFilterEditorResourceTypes();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cKeyFilterEditorResourceTypes) == 0x14, "SP::cKeyFilterEditorResourceTypes size mismatch vs pre-release PDB");
}
