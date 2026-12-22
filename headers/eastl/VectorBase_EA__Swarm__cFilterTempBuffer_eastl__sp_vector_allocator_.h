#pragma once
#include "eastl/sp_vector_allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x2472e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cFilterTempBuffer;
    }
}
namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        EA::Swarm::cFilterTempBuffer * mpBegin;  // 0x0
        EA::Swarm::cFilterTempBuffer * mpEnd;  // 0x4
        EA::Swarm::cFilterTempBuffer * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_(const eastl::VectorBase_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_ *);
        VectorBase_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        EA::Swarm::cFilterTempBuffer * DoAllocate(unsigned int);
        void DoFree(EA::Swarm::cFilterTempBuffer *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
