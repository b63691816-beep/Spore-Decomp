#pragma once
#include "rw/Resource.h"
#include "rw/ResourceDescriptor.h"
#include "rw/core/arena/DynamicArenaSubreferencesData.h"
#include "rw/core/atom/DynamicAtomTable.h"
namespace rw { namespace core { namespace arena { class ArenaSectionExternalArenas; }}}
namespace rw { namespace core { namespace arena { class ArenaSectionSubreferences; }}}
namespace rw { namespace core { namespace arena { class FixupContextImpl; }}}
namespace rw { namespace core { namespace arena { class RefixContextImpl; }}}
namespace rw { namespace core { namespace arena { class UnfixContextImpl; }}}
#include "rw/core/arena/FixupContextImpl.h"
#include "rw/core/arena/RefixContextImpl.h"
#include "rw/DeprecatedProxiedPtrType_rw__core__arena__Arena_.h"
#include "rw/DeprecatedProxiedPtrType_unsigned_int_.h"
#include "rw/DeprecatedProxiedPtrType_void_.h"
#include "rw/DeprecatedProxied_unsigned_int_.h"
#include "rw/DeprecatedProxied_unsigned_int____cdecl___void___unsigned_int_unsigned_int__.h"
// Generated from App1.pdb TPI stream - type_index=0x5438, size=0x134
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class IResourceAllocator;
}
namespace rw {
    class Resource;
}
namespace rw {
    class ResourceDescriptor;
}
namespace rw {
    namespace core {
        namespace arena {
            class Arena;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class DynamicArenaSubreferencesData;
        }
    }
}
namespace rw {
    namespace core {
        namespace atom {
            class DynamicAtomTable;
        }
    }
}
namespace rw {
    namespace core {
        namespace atom {
            class UnfixRefixAtoms;
        }
    }
}

namespace rw {
    namespace core {
        namespace arena {
            class ArenaIterator : public rw::core::arena::FixupContextImpl, public rw::core::arena::RefixContextImpl
            {
            public:
                ArenaIterator();
                ~ArenaIterator();
                void AddOffset(unsigned int);
                void Align(unsigned int);
                rw::ResourceDescriptor * GetResourceDescriptor();
                unsigned int WriteCallback(void *, unsigned int, unsigned int);
                rw::core::arena::Arena * GetArena();
                void SetUnfixRefixAtomIDCallback(rw::core::atom::UnfixRefixAtoms *);
                void Serialize(const void * *);
                void SetTemporaryStorageAllocator(rw::IResourceAllocator *);
                rw::IResourceAllocator * GetTemporaryStorageAllocator();
                void UpdateSubreferencesData();
                unsigned int AddNewSubreference();
                rw::core::arena::ArenaSectionSubreferences * Subrefs();
                rw::core::arena::ArenaSectionExternalArenas * ExternalArenas();
                rw::core::arena::Arena * m_arena;  // 0x78
                void * offset;  // 0x7c
                rw::DeprecatedProxiedPtrType_rw__core__arena__Arena_ arena;  // 0x80
                rw::DeprecatedProxiedPtrType_void_ origOffset;  // 0x84
                rw::DeprecatedProxiedPtrType_void_ dictStart;  // 0x88
                rw::DeprecatedProxied_unsigned_int_ align;  // 0x8c
                rw::DeprecatedProxied_unsigned_int_ dictEntry;  // 0x90
                rw::DeprecatedProxied_unsigned_int____cdecl___void___unsigned_int_unsigned_int__ writeCB;  // 0x94
                rw::DeprecatedProxiedPtrType_unsigned_int_ isFixupOk;  // 0x98
            private:
                rw::core::arena::UnfixContextImpl * UnfixContext();
                rw::core::arena::RefixContextImpl * RefixContext();
                rw::core::arena::FixupContextImpl * FixupContext();
                void * m_origOffset;  // 0x9c
                void * m_dictStart;  // 0xa0
                unsigned int m_align;  // 0xa4
                unsigned int m_dictEntry;  // 0xa8
                bool8 m_arenaLocalAtomTableAdded;  // 0xac
                rw::core::atom::DynamicAtomTable m_unfixRefixAtomTable;  // 0xb0
                rw::core::atom::UnfixRefixAtoms * m_unfixRefixAtoms;  // 0xbc
                rw::ResourceDescriptor m_resourceDescriptor;  // 0xc0
                rw::IResourceAllocator * m_temporaryStorageAllocator;  // 0xe0
                rw::core::arena::DynamicArenaSubreferencesData m_subreferencesData;  // 0xe4
                rw::Resource m_subreferencesResource;  // 0x124
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ArenaIterator) == 0x134, "rw::core::arena::ArenaIterator size mismatch vs pre-release PDB");
        }
    }
}
