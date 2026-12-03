#pragma once
#include "rw/Resource.h"
#include "rw/ResourceDescriptor.h"
#include "rw/TargetResource.h"
#include "rw/core/arena/ArenaFileHeader.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaExportedObject; }}}
namespace rw { namespace core { namespace arena { class ArenaSection; }}}
namespace rw { namespace core { namespace atom { class FixupAtoms; }}}
// Generated from App1.pdb TPI stream - type_index=0x5404, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class ResourceDescriptor;
}
namespace rw {
    class TargetResource;
}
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
            class ArenaFileHeader;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaGroup;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaIterator;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaSectionManifest;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class SizeAndAlignment;
        }
    }
}

namespace rw {
    namespace core {
        namespace arena {
            class Arena
            {
            public:
                rw::core::arena::ArenaFileHeader fileHeader;  // 0x0
                unsigned int id;  // 0x1c
                unsigned int numEntries;  // 0x20
                unsigned int numUsed;  // 0x24
                unsigned int alignment;  // 0x28
                unsigned int virt;  // 0x2c
                rw::core::arena::ArenaDictEntry * dictStart;  // 0x30
                rw::core::arena::ArenaSectionManifest * sections;  // 0x34
                void * base;  // 0x38
            private:
                rw::core::arena::SizeAndAlignment * m_unfixContext;  // 0x3c
                rw::core::arena::ArenaIterator * m_fixContext;  // 0x40
                rw::ResourceDescriptor m_resourceDescriptor;  // 0x44
                rw::ResourceDescriptor m_resourcesUsed;  // 0x64
                rw::TargetResource m_resource;  // 0x84
                rw::core::arena::ArenaGroup * m_arenaGroup;  // 0x94
            public:
                static rw::ResourceDescriptor * GetResourceDescriptor();
                const rw::ResourceDescriptor * GetResourceDescriptor2() const;
                static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, unsigned int, unsigned int, unsigned int, rw::core::arena::ArenaSection *, const rw::core::arena::ArenaGroup *);
                static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, unsigned int, unsigned int, rw::core::arena::ArenaSection *, const rw::ResourceDescriptor *, const rw::core::arena::ArenaGroup *);
                static rw::core::arena::Arena * Initialize(const rw::Resource *, unsigned int, unsigned int, unsigned int, unsigned int, rw::core::arena::ArenaSection *, const rw::core::arena::ArenaGroup *);
                static rw::core::arena::Arena * Initialize(const rw::Resource *, unsigned int, unsigned int, unsigned int, rw::core::arena::ArenaSection *, const rw::ResourceDescriptor *, const rw::core::arena::ArenaGroup *);
                static unsigned int GetAlignment(unsigned int, unsigned int, unsigned int, unsigned int, rw::core::arena::ArenaSection *);
                static unsigned int GetSize(unsigned int, unsigned int, unsigned int, unsigned int, rw::core::arena::ArenaSection *);
                static rw::core::arena::Arena * InitializeFromMemoryDump(rw::core::arena::Arena *, rw::core::atom::FixupAtoms *, rw::core::arena::ArenaGroup *);
                static rw::core::arena::Arena * InitializeFromMemoryDump(const rw::Resource *, rw::core::atom::FixupAtoms *, rw::core::arena::ArenaGroup *);
                void Release();
                rw::Resource GetResource();
                unsigned int AddObject(const rw::Resource *, unsigned int, const rw::ResourceDescriptor *);
                rw::Resource Allocate(const rw::ResourceDescriptor *);
                unsigned int ObjectToId(const void *);
                void * IdToObject(unsigned int);
                const void * IdToObject(unsigned int) const;
                unsigned int ConvertExistingObjectToId(void * *);
                unsigned int UnfixStart(rw::core::arena::ArenaIterator *, void *);
                static unsigned int UnfixNext(rw::core::arena::ArenaIterator *);
                static unsigned int RefixStart(rw::core::arena::ArenaIterator *);
                static unsigned int RefixStart(rw::core::arena::ArenaIterator *, unsigned int (__near_c *)(void *, unsigned int, unsigned int, void *), void *);
                static unsigned int RefixStart(rw::core::arena::ArenaIterator *, unsigned int (__near_c *)(void *, unsigned int, unsigned int));
                static unsigned int RefixNext(rw::core::arena::ArenaIterator *);
                static unsigned int FixupStart(rw::core::arena::Arena *, rw::core::arena::ArenaIterator *, unsigned int *);
                static unsigned int FixupStart(rw::core::arena::Arena *, rw::core::arena::ArenaIterator *, const rw::Resource *, unsigned int *);
                static unsigned int FixupNext(rw::core::arena::ArenaIterator *);
                static void DestructStart(rw::core::arena::Arena *, rw::core::arena::ArenaIterator *);
                static unsigned int DestructNext(rw::core::arena::ArenaIterator *);
                unsigned int GetId();
                unsigned int GetNumExportedObjects();
                unsigned int GetExportedObjectByIndex(unsigned int, rw::core::arena::ArenaExportedObject *);
                void SetArenaGroup(rw::core::arena::ArenaGroup *);
                rw::core::arena::ArenaGroup * GetArenaGroup();
            private:
                static void WriteDictionary(rw::core::arena::Arena *, rw::core::arena::ArenaIterator *);
            public:
                Arena();
                ~Arena();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Arena) == 0x98, "rw::core::arena::Arena size mismatch vs pre-release PDB");
        }
    }
}
