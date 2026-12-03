#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
// Generated from App1.pdb TPI stream - type_index=0x44881, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class ResourceDescriptor;
}

namespace rw {
    class ObjectDef
    {
    public:
        ObjectDef(unsigned int, const rw::ResourceDescriptor *);
        ObjectDef();
        static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, const rw::ResourceDescriptor *);
        static rw::ResourceDescriptor GetResourceDescriptor(rw::ObjectDef *);
        static rw::ResourceDescriptor GetResourceDescriptor();
        static rw::ObjectDef * Initialize(const rw::Resource *, unsigned int, const rw::ResourceDescriptor *);
        void Release();
        static void EndianSwap(rw::ObjectDef *);
        static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
        static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
        static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
        static void Destruct(void *);
        unsigned int m_typeId;  // 0x0
        rw::ResourceDescriptor m_resourceDescriptor;  // 0x4
        ~ObjectDef();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ObjectDef) == 0x24, "rw::ObjectDef size mismatch vs pre-release PDB");
}
