#pragma once
#include "eastl/sp_vector_allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x2c632, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cViableArea;
    }
}
namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        SP::nProcLevelGen::cViableArea * * mpBegin;  // 0x0
        SP::nProcLevelGen::cViableArea * * mpEnd;  // 0x4
        SP::nProcLevelGen::cViableArea * * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_(const eastl::VectorBase_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_ *);
        VectorBase_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        SP::nProcLevelGen::cViableArea * * DoAllocate(unsigned int);
        void DoFree(SP::nProcLevelGen::cViableArea * *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
