#pragma once
#include "EA/COM/IRefCount.h"
namespace EA { namespace COM { class IRefCount; }}
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "SP/cEltArrayRef.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x125e1, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayRefT_unsigned_int_ : public SP::cEltArrayRef
    {
    public:
        cEltArrayRefT_unsigned_int_(const SP::cEltArrayRefT_unsigned_int_ *);
        cEltArrayRefT_unsigned_int_(const eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_unsigned_int_(int, unsigned int *, int, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_unsigned_int_(int, unsigned int *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_unsigned_int_();
        unsigned int * operator[](int);
        const unsigned int * operator[](int) const;
        unsigned int * front();
        const unsigned int * front() const;
        unsigned int * data();
        const unsigned int * data() const;
        ~cEltArrayRefT_unsigned_int_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayRefT_unsigned_int_) == 0x10, "SP::cEltArrayRefT_unsigned_int_ size mismatch vs pre-release PDB");
}
