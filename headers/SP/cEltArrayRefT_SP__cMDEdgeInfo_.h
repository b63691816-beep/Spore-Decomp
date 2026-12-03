#pragma once
#include "EA/COM/IRefCount.h"
#include "SP/cMDEdgeInfo.h"
namespace EA { namespace COM { class IRefCount; }}
namespace SP { class cMDEdgeInfo; }
namespace eastl { class vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_; }
#include "SP/cEltArrayRef.h"
#include "eastl/vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47af0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayRefT_SP__cMDEdgeInfo_ : public SP::cEltArrayRef
    {
    public:
        cEltArrayRefT_SP__cMDEdgeInfo_(const SP::cEltArrayRefT_SP__cMDEdgeInfo_ *);
        cEltArrayRefT_SP__cMDEdgeInfo_(const eastl::vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_ *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__cMDEdgeInfo_(int, SP::cMDEdgeInfo *, int, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__cMDEdgeInfo_(int, SP::cMDEdgeInfo *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__cMDEdgeInfo_();
        SP::cMDEdgeInfo * operator[](int);
        const SP::cMDEdgeInfo * operator[](int) const;
        SP::cMDEdgeInfo * front();
        const SP::cMDEdgeInfo * front() const;
        SP::cMDEdgeInfo * data();
        const SP::cMDEdgeInfo * data() const;
        ~cEltArrayRefT_SP__cMDEdgeInfo_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayRefT_SP__cMDEdgeInfo_) == 0x10, "SP::cEltArrayRefT_SP__cMDEdgeInfo_ size mismatch vs pre-release PDB");
}
