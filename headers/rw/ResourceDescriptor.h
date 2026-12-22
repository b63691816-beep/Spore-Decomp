#pragma once
namespace rw { class BaseResourceDescriptorType_0_; }
namespace rw { class BaseResourceDescriptorType_1_; }
namespace rw { class BaseResourceDescriptorType_2_; }
namespace rw { class BaseResourceDescriptorType_3_; }
#include "rw/BaseResourceDescriptorType_0_.h"
#include "rw/BaseResourceDescriptorType_1_.h"
#include "rw/BaseResourceDescriptorType_2_.h"
#include "rw/BaseResourceDescriptorType_3_.h"
#include "rw/BaseResourceDescriptors_4_.h"
// Generated from App1.pdb TPI stream - type_index=0x5286, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class ResourceDescriptor : public rw::BaseResourceDescriptors_4_
    {
    public:
        ResourceDescriptor(unsigned int, unsigned int);
        ResourceDescriptor(const rw::BaseResourceDescriptorType_0_ *);
        rw::BaseResourceDescriptorType_0_ * GetMemoryResourceDescriptor();
        const rw::BaseResourceDescriptorType_0_ * GetMemoryResourceDescriptor() const;
        rw::BaseResourceDescriptorType_2_ * GetUninitializedResourceDescriptor();
        const rw::BaseResourceDescriptorType_2_ * GetUninitializedResourceDescriptor() const;
        rw::BaseResourceDescriptorType_1_ * GetDisposableResourceDescriptor();
        const rw::BaseResourceDescriptorType_1_ * GetDisposableResourceDescriptor() const;
        rw::BaseResourceDescriptorType_3_ * GetDisposableUninitializedResourceDescriptor();
        const rw::BaseResourceDescriptorType_3_ * GetDisposableUninitializedResourceDescriptor() const;
        unsigned int GetSize();
        unsigned int GetAlignment();
        ~ResourceDescriptor();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ResourceDescriptor) == 0x20, "rw::ResourceDescriptor size mismatch vs pre-release PDB");
}
