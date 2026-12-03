#pragma once
#include "EA/COM/IRefCount.h"
#include "SP/cMDMeshMappings.h"
namespace EA { namespace COM { class IRefCount; }}
namespace SP { class cMDMeshMappings; }
namespace eastl { class vector_SP__cMDMeshMappings_eastl__sp_vector_allocator_; }
#include "SP/cEltArrayRef.h"
#include "eastl/vector_SP__cMDMeshMappings_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x48876, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayRefT_SP__cMDMeshMappings_ : public SP::cEltArrayRef
    {
    public:
        cEltArrayRefT_SP__cMDMeshMappings_(const SP::cEltArrayRefT_SP__cMDMeshMappings_ *);
        cEltArrayRefT_SP__cMDMeshMappings_(const eastl::vector_SP__cMDMeshMappings_eastl__sp_vector_allocator_ *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__cMDMeshMappings_(int, SP::cMDMeshMappings *, int, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__cMDMeshMappings_(int, SP::cMDMeshMappings *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__cMDMeshMappings_();
        SP::cMDMeshMappings * operator[](int);
        const SP::cMDMeshMappings * operator[](int) const;
        SP::cMDMeshMappings * front();
        const SP::cMDMeshMappings * front() const;
        SP::cMDMeshMappings * data();
        const SP::cMDMeshMappings * data() const;
        ~cEltArrayRefT_SP__cMDMeshMappings_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayRefT_SP__cMDMeshMappings_) == 0x10, "SP::cEltArrayRefT_SP__cMDMeshMappings_ size mismatch vs pre-release PDB");
}
