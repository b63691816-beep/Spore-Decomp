#pragma once
#include "cSPVector2.h"
#include "EA/COM/IRefCount.h"
namespace EA { namespace COM { class IRefCount; }}
namespace eastl { class vector_cSPVector2_eastl__sp_vector_allocator_; }
#include "SP/cEltArrayRef.h"
#include "eastl/vector_cSPVector2_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x36c6e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayRefT_cSPVector2_ : public SP::cEltArrayRef
    {
    public:
        cEltArrayRefT_cSPVector2_(const SP::cEltArrayRefT_cSPVector2_ *);
        cEltArrayRefT_cSPVector2_(const eastl::vector_cSPVector2_eastl__sp_vector_allocator_ *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_cSPVector2_(int, cSPVector2 *, int, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_cSPVector2_(int, cSPVector2 *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_cSPVector2_();
        cSPVector2 * operator[](int);
        const cSPVector2 * operator[](int) const;
        cSPVector2 * front();
        const cSPVector2 * front() const;
        cSPVector2 * data();
        const cSPVector2 * data() const;
        ~cEltArrayRefT_cSPVector2_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayRefT_cSPVector2_) == 0x10, "SP::cEltArrayRefT_cSPVector2_ size mismatch vs pre-release PDB");
}
