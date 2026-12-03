#pragma once
#include "SP/cMDEdgeInfo.h"
#include "SP/cIndexArrayRef.h"
namespace SP { class cMDEdgeInfo; }
#include "EA/COM/IRefCount.h"
#include "SP/cEltArrayRefT_SP__cMDEdgeInfo_.h"
#include "eastl/vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47e1f, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayT_SP__cMDEdgeInfo_ : public EA::COM::IRefCount
    {
    public:
        eastl::vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_ mEltData;  // 0x4
        int mRefCount;  // 0x14
        cEltArrayT_SP__cMDEdgeInfo_(const SP::cEltArrayT_SP__cMDEdgeInfo_ *);
        cEltArrayT_SP__cMDEdgeInfo_(int, const SP::cMDEdgeInfo *);
        cEltArrayT_SP__cMDEdgeInfo_(int);
        cEltArrayT_SP__cMDEdgeInfo_();
        SP::cEltArrayRefT_SP__cMDEdgeInfo_ AsRef();
        SP::cIndexArrayRef AsIndexRef();
        SP::cEltArrayRefT_SP__cMDEdgeInfo_ AsRORef();
        SP::cIndexArrayRef AsIndexRORef();
        SP::cMDEdgeInfo * operator[](int);
        const SP::cMDEdgeInfo * operator[](int) const;
        int size();
        virtual int AddRef();
        virtual int Release();
        virtual ~cEltArrayT_SP__cMDEdgeInfo_();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayT_SP__cMDEdgeInfo_) == 0x18, "SP::cEltArrayT_SP__cMDEdgeInfo_ size mismatch vs pre-release PDB");
}
