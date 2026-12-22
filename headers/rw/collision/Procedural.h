#pragma once
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
#include "rw/collision/Aggregate.h"
// Generated from App1.pdb TPI stream - type_index=0x16018, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class Procedural : public rw::collision::Aggregate
        {
        protected:
            Procedural(const rw::collision::Procedural *);
            Procedural(unsigned int, rw::collision::Aggregate::VTable *);
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
        };

        static_assert(sizeof(Procedural) == 0x30, "rw::collision::Procedural size mismatch vs pre-release PDB");
    }
}
