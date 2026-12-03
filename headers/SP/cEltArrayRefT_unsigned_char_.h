#pragma once
#include "EA/COM/IRefCount.h"
namespace EA { namespace COM { class IRefCount; }}
namespace eastl { class vector_unsigned_char_eastl__sp_vector_allocator_; }
#include "SP/cEltArrayRef.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x125ab, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayRefT_unsigned_char_ : public SP::cEltArrayRef
    {
    public:
        cEltArrayRefT_unsigned_char_(const SP::cEltArrayRefT_unsigned_char_ *);
        cEltArrayRefT_unsigned_char_(const eastl::vector_unsigned_char_eastl__sp_vector_allocator_ *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_unsigned_char_(int, unsigned char *, int, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_unsigned_char_(int, unsigned char *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_unsigned_char_();
        unsigned char * operator[](int);
        const unsigned char * operator[](int) const;
        unsigned char * front();
        const unsigned char * front() const;
        unsigned char * data();
        const unsigned char * data() const;
        ~cEltArrayRefT_unsigned_char_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayRefT_unsigned_char_) == 0x10, "SP::cEltArrayRefT_unsigned_char_ size mismatch vs pre-release PDB");
}
