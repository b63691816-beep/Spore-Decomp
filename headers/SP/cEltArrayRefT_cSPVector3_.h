#pragma once
#include "EA/COM/IRefCount.h"
namespace EA { namespace COM { class IRefCount; }}
namespace eastl { class vector_cSPVector3_eastl__sp_vector_allocator_; }
#include "SP/cEltArrayRef.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x34900, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayRefT_cSPVector3_ : public SP::cEltArrayRef
    {
    public:
        cEltArrayRefT_cSPVector3_(const SP::cEltArrayRefT_cSPVector3_ *);
        cEltArrayRefT_cSPVector3_(const eastl::vector_cSPVector3_eastl__sp_vector_allocator_ *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_cSPVector3_(int, cSPVector3 *, int, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_cSPVector3_(int, cSPVector3 *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_cSPVector3_();
        cSPVector3 * operator[](int);
        const cSPVector3 * operator[](int) const;
        cSPVector3 * front();
        const cSPVector3 * front() const;
        cSPVector3 * data();
        const cSPVector3 * data() const;
        ~cEltArrayRefT_cSPVector3_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayRefT_cSPVector3_) == 0x10, "SP::cEltArrayRefT_cSPVector3_ size mismatch vs pre-release PDB");
}
