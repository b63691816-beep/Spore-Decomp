#pragma once
#include "eastl/sp_vector_allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x2c8a6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}
namespace rw {
    namespace graphics {
        class IndexBuffer;
    }
}

namespace eastl {
    class VectorBase_rw__graphics__IndexBuffer___eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        rw::graphics::IndexBuffer * * mpBegin;  // 0x0
        rw::graphics::IndexBuffer * * mpEnd;  // 0x4
        rw::graphics::IndexBuffer * * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_rw__graphics__IndexBuffer___eastl__sp_vector_allocator_(const eastl::VectorBase_rw__graphics__IndexBuffer___eastl__sp_vector_allocator_ *);
        VectorBase_rw__graphics__IndexBuffer___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_rw__graphics__IndexBuffer___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_rw__graphics__IndexBuffer___eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        rw::graphics::IndexBuffer * * DoAllocate(unsigned int);
        void DoFree(rw::graphics::IndexBuffer * *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_rw__graphics__IndexBuffer___eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_rw__graphics__IndexBuffer___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
