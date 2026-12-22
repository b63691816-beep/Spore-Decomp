#pragma once
#include "EA/COM/IRefCount.h"
#include "SP/tMDShort4.h"
namespace EA { namespace COM { class IRefCount; }}
namespace SP { class tMDShort4; }
namespace eastl { class vector_SP__tMDShort4_eastl__sp_vector_allocator_; }
#include "SP/cEltArrayRef.h"
#include "eastl/vector_SP__tMDShort4_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47ace, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayRefT_SP__tMDShort4_ : public SP::cEltArrayRef
    {
    public:
        cEltArrayRefT_SP__tMDShort4_(const SP::cEltArrayRefT_SP__tMDShort4_ *);
        cEltArrayRefT_SP__tMDShort4_(const eastl::vector_SP__tMDShort4_eastl__sp_vector_allocator_ *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__tMDShort4_(int, SP::tMDShort4 *, int, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__tMDShort4_(int, SP::tMDShort4 *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__tMDShort4_();
        SP::tMDShort4 * operator[](int);
        const SP::tMDShort4 * operator[](int) const;
        SP::tMDShort4 * front();
        const SP::tMDShort4 * front() const;
        SP::tMDShort4 * data();
        const SP::tMDShort4 * data() const;
        ~cEltArrayRefT_SP__tMDShort4_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayRefT_SP__tMDShort4_) == 0x10, "SP::cEltArrayRefT_SP__tMDShort4_ size mismatch vs pre-release PDB");
}
