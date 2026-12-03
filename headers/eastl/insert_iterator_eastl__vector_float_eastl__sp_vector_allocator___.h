#pragma once
namespace eastl { class vector_float_eastl__sp_vector_allocator_; }
#include "eastl/iterator_std__output_iterator_tag_void_void_void_void_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3f73a, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class insert_iterator_eastl__vector_float_eastl__sp_vector_allocator___ : public eastl::iterator_std__output_iterator_tag_void_void_void_void_
    {
    protected:
        eastl::vector_float_eastl__sp_vector_allocator_ * container;  // 0x0
        float * it;  // 0x4
    public:
        insert_iterator_eastl__vector_float_eastl__sp_vector_allocator___(eastl::vector_float_eastl__sp_vector_allocator_ *, float *);
        eastl::insert_iterator_eastl__vector_float_eastl__sp_vector_allocator___ * operator=(const float *);
        eastl::insert_iterator_eastl__vector_float_eastl__sp_vector_allocator___ * operator*();
        eastl::insert_iterator_eastl__vector_float_eastl__sp_vector_allocator___ * operator++(int);
        eastl::insert_iterator_eastl__vector_float_eastl__sp_vector_allocator___ * operator++();
    };

    static_assert(sizeof(insert_iterator_eastl__vector_float_eastl__sp_vector_allocator___) == 0x8, "eastl::insert_iterator_eastl__vector_float_eastl__sp_vector_allocator___ size mismatch vs pre-release PDB");
}
