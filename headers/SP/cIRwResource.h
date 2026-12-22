#pragma once
#include "EA/COM/InterfaceId.h"
namespace rw { class Resource; }
namespace rw { class ResourceDescriptor; }
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x4a235, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIRwResource : public EA::COM::IUnknown32
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void SetResourceDescriptor(const rw::ResourceDescriptor *) = 0;
        virtual void FreeDisposableMemory() = 0;
        virtual void Detach(rw::Resource *) = 0;
        virtual rw::Resource * GetResource() = 0;
        cIRwResource(const SP::cIRwResource *);
        cIRwResource();
        virtual ~cIRwResource();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIRwResource) == 0x4, "SP::cIRwResource size mismatch vs pre-release PDB");
}
