#pragma once
#include "rw/Resource.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { class ResourceDescriptor; }
#include "rw/IResourceAllocator.h"
// Generated from App1.pdb TPI stream - type_index=0x52ec, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class SystemAllocatorGeneric : public rw::IResourceAllocator
    {
    public:
        SystemAllocatorGeneric(const rw::SystemAllocatorGeneric *);
        SystemAllocatorGeneric();
        virtual ~SystemAllocatorGeneric();
        static rw::ResourceDescriptor GetResourceDescriptor();
        static rw::SystemAllocatorGeneric * Initialize(const rw::Resource *);
    protected:
        virtual rw::Resource DoAllocate(const rw::ResourceDescriptor *, const char *);
        virtual void DoFree(const rw::Resource *);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SystemAllocatorGeneric) == 0x4, "rw::SystemAllocatorGeneric size mismatch vs pre-release PDB");
}
