#pragma once
namespace eastl { class vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___; }
#include "eastl/iterator_std__output_iterator_tag_void_void_void_void_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned__7abd32d7.h"
#include "eastl/vector_unsigned_int_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3f72f, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class insert_iterator_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator_____ : public eastl::iterator_std__output_iterator_tag_void_void_void_void_
    {
    protected:
        eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ * container;  // 0x0
        unsigned int * it;  // 0x4
    public:
        insert_iterator_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator_____(eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ *, unsigned int *);
        eastl::insert_iterator_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator_____ * operator=(const unsigned int *);
        eastl::insert_iterator_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator_____ * operator*();
        eastl::insert_iterator_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator_____ * operator++(int);
        eastl::insert_iterator_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator_____ * operator++();
    };

    static_assert(sizeof(insert_iterator_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator_____) == 0x8, "eastl::insert_iterator_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator_____ size mismatch vs pre-release PDB");
}
