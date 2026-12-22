#pragma once
#include "SP/cMDBoneTransform.h"
#include "SP/cIndexArrayRef.h"
namespace SP { class cMDBoneTransform; }
#include "EA/COM/IRefCount.h"
#include "SP/cEltArrayRefT_SP__cMDBoneTransform_.h"
#include "eastl/vector_SP__cMDBoneTransform_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x48506, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayT_SP__cMDBoneTransform_ : public EA::COM::IRefCount
    {
    public:
        eastl::vector_SP__cMDBoneTransform_eastl__sp_vector_allocator_ mEltData;  // 0x4
        int mRefCount;  // 0x14
        cEltArrayT_SP__cMDBoneTransform_(const SP::cEltArrayT_SP__cMDBoneTransform_ *);
        cEltArrayT_SP__cMDBoneTransform_(int, const SP::cMDBoneTransform *);
        cEltArrayT_SP__cMDBoneTransform_(int);
        cEltArrayT_SP__cMDBoneTransform_();
        SP::cEltArrayRefT_SP__cMDBoneTransform_ AsRef();
        SP::cIndexArrayRef AsIndexRef();
        SP::cEltArrayRefT_SP__cMDBoneTransform_ AsRORef();
        SP::cIndexArrayRef AsIndexRORef();
        SP::cMDBoneTransform * operator[](int);
        const SP::cMDBoneTransform * operator[](int) const;
        int size();
        virtual int AddRef();
        virtual int Release();
        virtual ~cEltArrayT_SP__cMDBoneTransform_();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayT_SP__cMDBoneTransform_) == 0x18, "SP::cEltArrayT_SP__cMDBoneTransform_ size mismatch vs pre-release PDB");
}
