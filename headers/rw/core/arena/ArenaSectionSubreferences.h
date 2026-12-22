#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
#include "rw/core/arena/ArenaSection.h"
// Generated from App1.pdb TPI stream - type_index=0x549e, size=0x1c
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
            class ArenaSectionSubreferencesRecord;
        }
    }
}

namespace rw {
    namespace core {
        namespace arena {
            class ArenaSectionSubreferences : public rw::core::arena::ArenaSection
            {
            private:
                rw::core::arena::ArenaDictEntry * m_dictAfterRefix;  // 0x8
                rw::core::arena::ArenaSectionSubreferencesRecord * m_recordsAfterRefix;  // 0xc
            public:
                rw::core::arena::ArenaDictEntry * dict;  // 0x10
                rw::core::arena::ArenaSectionSubreferencesRecord * records;  // 0x14
                unsigned int numUsed;  // 0x18
                static rw::ResourceDescriptor GetResourceDescriptor(unsigned int);
                static rw::ResourceDescriptor GetResourceDescriptor();
                static rw::core::arena::ArenaSectionSubreferences * Initialize(const rw::Resource *, unsigned int);
                static rw::core::arena::ArenaSectionSubreferences * Initialize(const rw::Resource *);
                void Release();
                static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
                static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
                static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
                void UnfixData(rw::core::arena::ArenaIterator *);
                void RefixData(rw::core::arena::ArenaIterator *);
                rw::core::arena::ArenaSectionSubreferencesRecord * Record(unsigned int);
                const rw::core::arena::ArenaSectionSubreferencesRecord * Record(unsigned int) const;
            };

            static_assert(sizeof(ArenaSectionSubreferences) == 0x1c, "rw::core::arena::ArenaSectionSubreferences size mismatch vs pre-release PDB");
        }
    }
}
