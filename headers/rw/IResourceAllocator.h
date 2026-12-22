#pragma once
#include "rw/Resource.h"
namespace rw { class Resource; }
namespace rw { class ResourceDescriptor; }
// Generated from App1.pdb TPI stream - type_index=0x52dc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class IResourceAllocator
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual ~IResourceAllocator();
        rw::Resource Allocate(const rw::ResourceDescriptor *, const char *);
        void Free(void *);
        void Free(const rw::Resource *);
        void FreeDisposable(rw::Resource *);
        void * AllocateMemoryResource(unsigned int, unsigned int, const char *);
        void FreeMemoryResource(void *);
        void * AllocateDisposable(unsigned int, unsigned int, const char *);
        void FreeDisposableResource(void *);
    protected:
        virtual rw::Resource DoAllocate(const rw::ResourceDescriptor *, const char *) = 0;
        virtual void DoFree(const rw::Resource *) = 0;
        virtual void DoFreeDisposable(rw::Resource *);
    public:
        IResourceAllocator(const rw::IResourceAllocator *);
        IResourceAllocator();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(IResourceAllocator) == 0x4, "rw::IResourceAllocator size mismatch vs pre-release PDB");
}
