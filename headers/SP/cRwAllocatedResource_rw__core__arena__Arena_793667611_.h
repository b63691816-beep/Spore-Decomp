#pragma once
#include "EA/COM/InterfaceId.h"
#include "rw/Resource.h"
namespace rw { class ResourceDescriptor; }
#include "SP/cIRwResource.h"
#include "SP/cRwResource_rw__core__arena__Arena_793667611_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a228, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class Resource;
}

namespace SP {
    class cRwAllocatedResource_rw__core__arena__Arena_793667611_ : public SP::cRwResource_rw__core__arena__Arena_793667611_, public SP::cIRwResource
    {
    public:
        cRwAllocatedResource_rw__core__arena__Arena_793667611_(const SP::cRwAllocatedResource_rw__core__arena__Arena_793667611_ *);
        cRwAllocatedResource_rw__core__arena__Arena_793667611_(const rw::ResourceDescriptor *);
        cRwAllocatedResource_rw__core__arena__Arena_793667611_();
        virtual ~cRwAllocatedResource_rw__core__arena__Arena_793667611_();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual void SetResourceDescriptor(const rw::ResourceDescriptor *);
        virtual void FreeDisposableMemory();
        virtual void Detach(rw::Resource *);
        virtual rw::Resource * GetResource();
    protected:
        rw::Resource mResource;  // 0x20
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRwAllocatedResource_rw__core__arena__Arena_793667611_) == 0x30, "SP::cRwAllocatedResource_rw__core__arena__Arena_793667611_ size mismatch vs pre-release PDB");
}
