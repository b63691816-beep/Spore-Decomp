#pragma once
#include "EA/COM/IRefCount.h"
namespace EA { namespace COM { class IRefCount; }}
namespace eastl { class vector_int_eastl__sp_vector_allocator_; }
#include "SP/cEltArrayRef.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4787d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayRefT_int_ : public SP::cEltArrayRef
    {
    public:
        cEltArrayRefT_int_(const SP::cEltArrayRefT_int_ *);
        cEltArrayRefT_int_(const eastl::vector_int_eastl__sp_vector_allocator_ *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_int_(int, int *, int, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_int_(int, int *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_int_();
        int * operator[](int);
        const int * operator[](int) const;
        int * front();
        const int * front() const;
        int * data();
        const int * data() const;
        ~cEltArrayRefT_int_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayRefT_int_) == 0x10, "SP::cEltArrayRefT_int_ size mismatch vs pre-release PDB");
}
