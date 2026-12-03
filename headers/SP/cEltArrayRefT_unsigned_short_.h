#pragma once
#include "EA/COM/IRefCount.h"
namespace EA { namespace COM { class IRefCount; }}
namespace eastl { class vector_unsigned_short_eastl__sp_vector_allocator_; }
#include "SP/cEltArrayRef.h"
#include "eastl/vector_unsigned_short_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x125c6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayRefT_unsigned_short_ : public SP::cEltArrayRef
    {
    public:
        cEltArrayRefT_unsigned_short_(const SP::cEltArrayRefT_unsigned_short_ *);
        cEltArrayRefT_unsigned_short_(const eastl::vector_unsigned_short_eastl__sp_vector_allocator_ *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_unsigned_short_(int, unsigned short *, int, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_unsigned_short_(int, unsigned short *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_unsigned_short_();
        unsigned short * operator[](int);
        const unsigned short * operator[](int) const;
        unsigned short * front();
        const unsigned short * front() const;
        unsigned short * data();
        const unsigned short * data() const;
        ~cEltArrayRefT_unsigned_short_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayRefT_unsigned_short_) == 0x10, "SP::cEltArrayRefT_unsigned_short_ size mismatch vs pre-release PDB");
}
