#pragma once
#include "eastl/allocator.h"
#include "SP/cTerrainMapBase.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1ce0e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace eastl {
    class VectorBase_cSPVector3_SP__cTerrainMapBase__allocator_128_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        cSPVector3 * mpBegin;  // 0x0
        cSPVector3 * mpEnd;  // 0x4
        cSPVector3 * mpCapacity;  // 0x8
        SP::cTerrainMapBase::allocator_128 mAllocator;  // 0xc
    public:
        VectorBase_cSPVector3_SP__cTerrainMapBase__allocator_128_(const eastl::VectorBase_cSPVector3_SP__cTerrainMapBase__allocator_128_ *);
        VectorBase_cSPVector3_SP__cTerrainMapBase__allocator_128_(unsigned int, const SP::cTerrainMapBase::allocator_128 *);
        VectorBase_cSPVector3_SP__cTerrainMapBase__allocator_128_(const SP::cTerrainMapBase::allocator_128 *);
        ~VectorBase_cSPVector3_SP__cTerrainMapBase__allocator_128_();
        SP::cTerrainMapBase::allocator_128 * get_allocator();
        void set_allocator(const SP::cTerrainMapBase::allocator_128 *);
    protected:
        cSPVector3 * DoAllocate(unsigned int);
        void DoFree(cSPVector3 *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_cSPVector3_SP__cTerrainMapBase__allocator_128_) == 0x10, "eastl::VectorBase_cSPVector3_SP__cTerrainMapBase__allocator_128_ size mismatch vs pre-release PDB");
}
