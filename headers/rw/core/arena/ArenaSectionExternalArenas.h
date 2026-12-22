#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class Arena; }}}
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class ArenaSectionSubreferences; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
#include "rw/core/arena/ArenaSection.h"
// Generated from App1.pdb TPI stream - type_index=0x54b0, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaDictEntry;
        }
    }
}

namespace rw {
    namespace core {
        namespace arena {
            class ArenaSectionExternalArenas : public rw::core::arena::ArenaSection
            {
            public:
                rw::core::arena::ArenaDictEntry * * dict;  // 0x8
                static rw::ResourceDescriptor GetResourceDescriptor(unsigned int);
                static rw::core::arena::ArenaSectionExternalArenas * Initialize(const rw::Resource *, unsigned int);
                void Release();
                static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
                static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
                static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
                rw::core::arena::Arena * * Record(unsigned int);
                rw::core::arena::Arena * * Record(unsigned int) const;
                void SynchronizeInternalArenas(rw::core::arena::Arena *, rw::core::arena::ArenaSectionSubreferences *);
            };

            static_assert(sizeof(ArenaSectionExternalArenas) == 0xc, "rw::core::arena::ArenaSectionExternalArenas size mismatch vs pre-release PDB");
        }
    }
}
