#pragma once
#include "EA/COM/IRefCount.h"
namespace EA { namespace COM { class IRefCount; }}
namespace eastl { class vector_float_eastl__sp_vector_allocator_; }
#include "SP/cEltArrayRef.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x48732, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayRefT_float_ : public SP::cEltArrayRef
    {
    public:
        cEltArrayRefT_float_(const SP::cEltArrayRefT_float_ *);
        cEltArrayRefT_float_(const eastl::vector_float_eastl__sp_vector_allocator_ *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_float_(int, float *, int, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_float_(int, float *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_float_();
        float * operator[](int);
        const float * operator[](int) const;
        float * front();
        const float * front() const;
        float * data();
        const float * data() const;
        ~cEltArrayRefT_float_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayRefT_float_) == 0x10, "SP::cEltArrayRefT_float_ size mismatch vs pre-release PDB");
}
