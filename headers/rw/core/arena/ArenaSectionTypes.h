#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
#include "rw/core/arena/ArenaSection.h"
// Generated from App1.pdb TPI stream - type_index=0x546d, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaTypeReg;
        }
    }
}

namespace rw {
    namespace core {
        namespace arena {
            class ArenaSectionTypes : public rw::core::arena::ArenaSection
            {
            public:
                rw::core::arena::ArenaTypeReg * * dict;  // 0x8
                static rw::ResourceDescriptor GetResourceDescriptor(unsigned int);
                static rw::core::arena::ArenaSectionTypes * Initialize(const rw::Resource *, unsigned int);
                void Release();
                static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
                static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
                static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            };

            static_assert(sizeof(ArenaSectionTypes) == 0xc, "rw::core::arena::ArenaSectionTypes size mismatch vs pre-release PDB");
        }
    }
}
