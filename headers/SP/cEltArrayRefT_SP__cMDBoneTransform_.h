#pragma once
#include "EA/COM/IRefCount.h"
#include "SP/cMDBoneTransform.h"
namespace EA { namespace COM { class IRefCount; }}
namespace SP { class cMDBoneTransform; }
namespace eastl { class vector_SP__cMDBoneTransform_eastl__sp_vector_allocator_; }
#include "SP/cEltArrayRef.h"
#include "eastl/vector_SP__cMDBoneTransform_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47862, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayRefT_SP__cMDBoneTransform_ : public SP::cEltArrayRef
    {
    public:
        cEltArrayRefT_SP__cMDBoneTransform_(const SP::cEltArrayRefT_SP__cMDBoneTransform_ *);
        cEltArrayRefT_SP__cMDBoneTransform_(const eastl::vector_SP__cMDBoneTransform_eastl__sp_vector_allocator_ *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__cMDBoneTransform_(int, SP::cMDBoneTransform *, int, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__cMDBoneTransform_(int, SP::cMDBoneTransform *, EA::COM::IRefCount *, bool8);
        cEltArrayRefT_SP__cMDBoneTransform_();
        SP::cMDBoneTransform * operator[](int);
        const SP::cMDBoneTransform * operator[](int) const;
        SP::cMDBoneTransform * front();
        const SP::cMDBoneTransform * front() const;
        SP::cMDBoneTransform * data();
        const SP::cMDBoneTransform * data() const;
        ~cEltArrayRefT_SP__cMDBoneTransform_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayRefT_SP__cMDBoneTransform_) == 0x10, "SP::cEltArrayRefT_SP__cMDBoneTransform_ size mismatch vs pre-release PDB");
}
