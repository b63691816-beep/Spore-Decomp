#pragma once
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
#include "rw/collision/Aggregate.h"
// Generated from App1.pdb TPI stream - type_index=0x15f5d, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class Volume;
    }
}

namespace rw {
    namespace collision {
        class MappedArray : public rw::collision::Aggregate
        {
        public:
            rw::collision::Volume * GetVolume(unsigned short);
            rw::collision::Volume * GetVolumeArray();
            MappedArray(const rw::collision::MappedArray *);
            MappedArray(unsigned int, rw::collision::Aggregate::VTable *);
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
        protected:
            rw::collision::Volume * m_volumes;  // 0x30
        };

        static_assert(sizeof(MappedArray) == 0x40, "rw::collision::MappedArray size mismatch vs pre-release PDB");
    }
}
