#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace graphics { class RenderObject; }}
// Generated from App1.pdb TPI stream - type_index=0x62d5, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class RenderObjectPtrMemoryDumpTraits
        {
        public:
            static rw::ResourceDescriptor GetResourceDescriptor(rw::graphics::RenderObject * *);
            static rw::ResourceDescriptor GetResourceDescriptor();
            static void Release(rw::graphics::RenderObject * *);
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void Destruct(void *);
        };

        static_assert(sizeof(RenderObjectPtrMemoryDumpTraits) == 0x1, "rw::graphics::RenderObjectPtrMemoryDumpTraits size mismatch vs pre-release PDB");
    }
}
