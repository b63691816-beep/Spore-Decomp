#pragma once
#include "eastl/allocator.h"
#include "SP/cTerrainMapBase.h"
// Generated from App1.pdb TPI stream - type_index=0x1cdde, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class VectorBase_unsigned_short_SP__cTerrainMapBase__allocator_128_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        unsigned short * mpBegin;  // 0x0
        unsigned short * mpEnd;  // 0x4
        unsigned short * mpCapacity;  // 0x8
        SP::cTerrainMapBase::allocator_128 mAllocator;  // 0xc
    public:
        VectorBase_unsigned_short_SP__cTerrainMapBase__allocator_128_(const eastl::VectorBase_unsigned_short_SP__cTerrainMapBase__allocator_128_ *);
        VectorBase_unsigned_short_SP__cTerrainMapBase__allocator_128_(unsigned int, const SP::cTerrainMapBase::allocator_128 *);
        VectorBase_unsigned_short_SP__cTerrainMapBase__allocator_128_(const SP::cTerrainMapBase::allocator_128 *);
        ~VectorBase_unsigned_short_SP__cTerrainMapBase__allocator_128_();
        SP::cTerrainMapBase::allocator_128 * get_allocator();
        void set_allocator(const SP::cTerrainMapBase::allocator_128 *);
    protected:
        unsigned short * DoAllocate(unsigned int);
        void DoFree(unsigned short *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_unsigned_short_SP__cTerrainMapBase__allocator_128_) == 0x10, "eastl::VectorBase_unsigned_short_SP__cTerrainMapBase__allocator_128_ size mismatch vs pre-release PDB");
}
