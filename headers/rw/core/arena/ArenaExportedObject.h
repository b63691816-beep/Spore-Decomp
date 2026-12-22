#pragma once
#include "rw/Resource.h"
#include "rw/ResourceDescriptor.h"
// Generated from App1.pdb TPI stream - type_index=0x5411, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class Resource;
}
namespace rw {
    class ResourceDescriptor;
}

namespace rw {
    namespace core {
        namespace arena {
            class ArenaExportedObject
            {
            public:
                ArenaExportedObject(unsigned int, void *, const rw::Resource *, const rw::ResourceDescriptor *);
                ArenaExportedObject();
                unsigned int typeId;  // 0x0
                void * ptr;  // 0x4
                rw::Resource resource;  // 0x8
                rw::ResourceDescriptor resourceDescriptor;  // 0x18
                ~ArenaExportedObject();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ArenaExportedObject) == 0x38, "rw::core::arena::ArenaExportedObject size mismatch vs pre-release PDB");
        }
    }
}
