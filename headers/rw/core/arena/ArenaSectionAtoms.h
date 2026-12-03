#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class Arena; }}}
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
#include "rw/core/arena/ArenaSection.h"
// Generated from App1.pdb TPI stream - type_index=0x5395, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace atom {
            class StaticAtomTable;
        }
    }
}

namespace rw {
    namespace core {
        namespace arena {
            class ArenaSectionAtoms : public rw::core::arena::ArenaSection
            {
            public:
                rw::core::atom::StaticAtomTable * atomTable;  // 0x8
                static rw::core::arena::ArenaSectionAtoms * Initialize(const rw::Resource *);
                static rw::ResourceDescriptor GetResourceDescriptor();
                static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
                static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
                static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
                void SetAtomTableAndUnfixIt(rw::core::atom::StaticAtomTable *, rw::core::arena::Arena *);
            };

            static_assert(sizeof(ArenaSectionAtoms) == 0xc, "rw::core::arena::ArenaSectionAtoms size mismatch vs pre-release PDB");
        }
    }
}
