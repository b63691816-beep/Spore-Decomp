#pragma once
#include "EA/COM/IRefCount.h"
#include "SP/tMDShort2.h"
#include "eastl/sp_vector_allocator.h"
namespace EA { namespace COM { class IRefCount; }}
namespace SP { class tMDShort2; }
#include "SP/cEltArrayRef.h"
// Generated from App1.pdb TPI stream - type_index=0x48798, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayRefT_SP__tMDShort2_ : public SP::cEltArrayRef
    {
    public:
        cEltArrayRefT_SP__tMDShort2_(const SP::cEltArrayRefT_SP__tMDShort2_ *);
        cEltArrayRefT_SP__tMDShort2_(const eastl::vector<SP::tMDShort2,eastl::sp_vector_allocator> *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__tMDShort2_(int, SP::tMDShort2 *, int, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__tMDShort2_(int, SP::tMDShort2 *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__tMDShort2_();
        SP::tMDShort2 * operator[](int);
        const SP::tMDShort2 * operator[](int) const;
        SP::tMDShort2 * front();
        const SP::tMDShort2 * front() const;
        SP::tMDShort2 * data();
        const SP::tMDShort2 * data() const;
        ~cEltArrayRefT_SP__tMDShort2_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayRefT_SP__tMDShort2_) == 0x10, "SP::cEltArrayRefT_SP__tMDShort2_ size mismatch vs pre-release PDB");
}
