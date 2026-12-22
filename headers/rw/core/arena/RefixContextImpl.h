#pragma once
#include "rw/Resource.h"
#include "rw/ResourceDescriptor.h"
namespace rw { namespace core { namespace arena { class ArenaDictEntry; }}}
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class ArenaSectionTypes; }}}
// Generated from App1.pdb TPI stream - type_index=0x5487, size=0x6c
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
            class RefixContextImpl
            {
            public:
                RefixContextImpl();
                ~RefixContextImpl();
                void AllocateTemporaryRefixStorage(const rw::ResourceDescriptor *);
                void SetTemporaryRefixStorageAllocator(rw::IResourceAllocator *);
                rw::Resource GetTemporaryRefixStorage();
                rw::ResourceDescriptor GetTemporaryRefixStorageUsage();
                unsigned short RefixAtom(unsigned short);
                void Serialize(rw::core::arena::ArenaDictEntry *);
                void SetRefixAtomTable(const rw::core::atom::DynamicAtomTable *);
                rw::ResourceDescriptor m_alignmentRequirements;  // 0x0
            protected:
                unsigned int (__near_c *m_writeCB)(void *, unsigned int, unsigned int);  // 0x20
                unsigned int (__near_c *m_writeCBWithData)(void *, unsigned int, unsigned int, void *);  // 0x24
                void * m_writeCBData;  // 0x28
                rw::IResourceAllocator * m_refixStorageAllocator;  // 0x2c
                rw::Resource m_refixStorage;  // 0x30
                rw::ResourceDescriptor m_refixStorageUsage;  // 0x40
                const rw::core::atom::DynamicAtomTable * m_refixAtomTable;  // 0x60
                rw::core::atom::UnfixRefixAtoms * m_refixAtomCallback;  // 0x64
                void * m_baseObjectPtr;  // 0x68
                void SetWriteCB(unsigned int (__near_c *)(void *, unsigned int, unsigned int, void *), void *);
                void SetWriteCB(unsigned int (__near_c *)(void *, unsigned int, unsigned int));
                unsigned int CallWriteCB(void *, unsigned int, unsigned int);
            private:
                rw::core::arena::ArenaSectionTypes * Types();
                rw::core::arena::ArenaIterator * Iterator();
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(RefixContextImpl) == 0x6c, "rw::core::arena::RefixContextImpl size mismatch vs pre-release PDB");
        }
    }
}
