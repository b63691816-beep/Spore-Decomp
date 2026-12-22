#pragma once
#include "EA/COM/IRefCount.h"
namespace EA { namespace COM { class IRefCount; }}
namespace eastl { class vector_cSPVector4_eastl__sp_vector_allocator_; }
#include "SP/cEltArrayRef.h"
#include "eastl/vector_cSPVector4_eastl__sp_vector_allocator_.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x4874d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayRefT_cSPVector4_ : public SP::cEltArrayRef
    {
    public:
        cEltArrayRefT_cSPVector4_(const SP::cEltArrayRefT_cSPVector4_ *);
        cEltArrayRefT_cSPVector4_(const eastl::vector_cSPVector4_eastl__sp_vector_allocator_ *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_cSPVector4_(int, cSPVector4 *, int, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_cSPVector4_(int, cSPVector4 *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_cSPVector4_();
        cSPVector4 * operator[](int);
        const cSPVector4 * operator[](int) const;
        cSPVector4 * front();
        const cSPVector4 * front() const;
        cSPVector4 * data();
        const cSPVector4 * data() const;
        ~cEltArrayRefT_cSPVector4_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayRefT_cSPVector4_) == 0x10, "SP::cEltArrayRefT_cSPVector4_ size mismatch vs pre-release PDB");
}
