#pragma once
#include "rw/SystemAllocatorGeneric.h"
namespace rw { class IResourceAllocator; }
// Generated from App1.pdb TPI stream - type_index=0x52f4, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class ResourceAllocatorRegistry
    {
    public:
        static rw::IResourceAllocator * GetDefaultAllocator();
        static void SetDefaultAllocator(rw::IResourceAllocator *);
    private:
        ResourceAllocatorRegistry();
        static rw::SystemAllocatorGeneric DefaultSystemAllocator;  // static const/member (value not captured)
        static rw::IResourceAllocator * s_defaultAllocator;  // static const/member (value not captured)
    };

    static_assert(sizeof(ResourceAllocatorRegistry) == 0x1, "rw::ResourceAllocatorRegistry size mismatch vs pre-release PDB");
}
