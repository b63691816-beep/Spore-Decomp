#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class ArenaSectionAtoms; }}}
namespace rw { namespace core { namespace arena { class ArenaSectionExternalArenas; }}}
namespace rw { namespace core { namespace arena { class ArenaSectionSubreferences; }}}
namespace rw { namespace core { namespace arena { class ArenaSectionTypes; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
#include "rw/core/arena/ArenaSection.h"
// Generated from App1.pdb TPI stream - type_index=0x53b8, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaSection;
        }
    }
}

namespace rw {
    namespace core {
        namespace arena {
            class ArenaSectionManifest : public rw::core::arena::ArenaSection
            {
            public:
                rw::core::arena::ArenaSection * * dict;  // 0x8
                static rw::ResourceDescriptor GetResourceDescriptor(unsigned int);
                static rw::core::arena::ArenaSectionManifest * Initialize(const rw::Resource *, unsigned int);
                const rw::core::arena::ArenaSectionTypes * Types() const;
                rw::core::arena::ArenaSectionTypes * Types();
                const rw::core::arena::ArenaSectionExternalArenas * ExternalArenas() const;
                rw::core::arena::ArenaSectionExternalArenas * ExternalArenas();
                const rw::core::arena::ArenaSectionSubreferences * Subreferences() const;
                rw::core::arena::ArenaSectionSubreferences * Subreferences();
                const rw::core::arena::ArenaSectionAtoms * Atoms() const;
                rw::core::arena::ArenaSectionAtoms * Atoms();
                void Release();
                static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
                static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
                static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            };

            static_assert(sizeof(ArenaSectionManifest) == 0xc, "rw::core::arena::ArenaSectionManifest size mismatch vs pre-release PDB");
        }
    }
}
