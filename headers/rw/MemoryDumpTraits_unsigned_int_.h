#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
// Generated from App1.pdb TPI stream - type_index=0x55ed, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class MemoryDumpTraits_unsigned_int_
    {
    public:
        static rw::ResourceDescriptor GetResourceDescriptor(unsigned int *);
        static rw::ResourceDescriptor GetResourceDescriptor();
        static void Release(unsigned int *);
        static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
        static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
        static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
        static void Destruct(void *);
    };

    static_assert(sizeof(MemoryDumpTraits_unsigned_int_) == 0x1, "rw::MemoryDumpTraits_unsigned_int_ size mismatch vs pre-release PDB");
}
