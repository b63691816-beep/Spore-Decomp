#pragma once
#include "rw/BaseResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class Arena; }}}
// Generated from App1.pdb TPI stream - type_index=0x55e0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class BaseResourceDescriptor;
}

namespace rw {
    namespace core {
        namespace arena {
            class ArenaReaderFromMemoryResource
            {
            public:
                ArenaReaderFromMemoryResource(void * *, const rw::BaseResourceDescriptor *);
                void ReadHeader(rw::core::arena::Arena *);
                void ReadRemainingMainMemory(void *, unsigned int);
                void ReadBaseResource(unsigned int, rw::Resource *, void *, unsigned int);
            private:
                void * m_resource;  // 0x0
                rw::BaseResourceDescriptor m_descriptor;  // 0x4
                unsigned int m_pos;  // 0xc
            public:
                ~ArenaReaderFromMemoryResource();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ArenaReaderFromMemoryResource) == 0x10, "rw::core::arena::ArenaReaderFromMemoryResource size mismatch vs pre-release PDB");
        }
    }
}
