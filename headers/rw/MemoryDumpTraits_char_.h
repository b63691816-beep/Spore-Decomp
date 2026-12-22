#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
// Generated from App1.pdb TPI stream - type_index=0x55f9, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class MemoryDumpTraits_char_
    {
    public:
        static rw::ResourceDescriptor GetResourceDescriptor(const char *);
        static rw::ResourceDescriptor GetResourceDescriptor();
        static void Release(char *);
        static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
        static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
        static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
        static void Destruct(void *);
    };

    static_assert(sizeof(MemoryDumpTraits_char_) == 0x1, "rw::MemoryDumpTraits_char_ size mismatch vs pre-release PDB");
}
