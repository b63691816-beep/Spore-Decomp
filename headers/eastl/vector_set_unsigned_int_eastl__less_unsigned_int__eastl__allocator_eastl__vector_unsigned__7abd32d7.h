#pragma once
namespace eastl { class allocator; }
namespace eastl { class less_unsigned_int_; }
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int___bool_.h"
#include "eastl/pair_unsigned_int___unsigned_int___.h"
#include "eastl/pair_unsigned_int_const___unsigned_int_const___.h"
#include "eastl/vector_unsigned_int_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xfdf5, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ : public eastl::vector_unsigned_int_eastl__allocator_
    {
    protected:
        eastl::less_unsigned_int_ mCompare;  // 0x10
    public:
        vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___(const eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ *);
        vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___(const eastl::less_unsigned_int_ *, const eastl::allocator *);
        vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___(const eastl::allocator *);
        vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___();
        void swap(eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ *);
        eastl::less_unsigned_int_ key_comp();
        eastl::less_unsigned_int_ value_comp();
        unsigned int * insert(unsigned int *, const unsigned int *);
        eastl::pair_unsigned_int___bool_ insert(const unsigned int *);
        unsigned int erase(const unsigned int *);
        unsigned int * erase(unsigned int *, unsigned int *);
        unsigned int * erase(unsigned int *);
        const unsigned int * find(const unsigned int *) const;
        unsigned int * find(const unsigned int *);
        unsigned int count(const unsigned int *);
        const unsigned int * lower_bound(const unsigned int *) const;
        unsigned int * lower_bound(const unsigned int *);
        const unsigned int * upper_bound(const unsigned int *) const;
        unsigned int * upper_bound(const unsigned int *);
        eastl::pair_unsigned_int_const___unsigned_int_const___ equal_range(const unsigned int *) const;
        eastl::pair_unsigned_int___unsigned_int___ equal_range(const unsigned int *);
        ~vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___) == 0x14, "eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ size mismatch vs pre-release PDB");
}
