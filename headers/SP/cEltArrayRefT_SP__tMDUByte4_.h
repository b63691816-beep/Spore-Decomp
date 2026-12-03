#pragma once
#include "EA/COM/IRefCount.h"
#include "SP/tMDUByte4.h"
namespace EA { namespace COM { class IRefCount; }}
namespace SP { class tMDUByte4; }
namespace eastl { class vector_SP__tMDUByte4_eastl__sp_vector_allocator_; }
#include "SP/cEltArrayRef.h"
#include "eastl/vector_SP__tMDUByte4_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x48768, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayRefT_SP__tMDUByte4_ : public SP::cEltArrayRef
    {
    public:
        cEltArrayRefT_SP__tMDUByte4_(const SP::cEltArrayRefT_SP__tMDUByte4_ *);
        cEltArrayRefT_SP__tMDUByte4_(const eastl::vector_SP__tMDUByte4_eastl__sp_vector_allocator_ *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__tMDUByte4_(int, SP::tMDUByte4 *, int, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__tMDUByte4_(int, SP::tMDUByte4 *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__tMDUByte4_();
        SP::tMDUByte4 * operator[](int);
        const SP::tMDUByte4 * operator[](int) const;
        SP::tMDUByte4 * front();
        const SP::tMDUByte4 * front() const;
        SP::tMDUByte4 * data();
        const SP::tMDUByte4 * data() const;
        ~cEltArrayRefT_SP__tMDUByte4_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayRefT_SP__tMDUByte4_) == 0x10, "SP::cEltArrayRefT_SP__tMDUByte4_ size mismatch vs pre-release PDB");
}
