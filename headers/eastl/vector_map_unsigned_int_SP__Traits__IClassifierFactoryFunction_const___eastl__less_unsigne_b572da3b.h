#pragma once
namespace SP { namespace Traits { class IClassifierFactoryFunction; }}
namespace eastl { class allocator; }
namespace eastl { class less_unsigned_int_; }
namespace eastl { class pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___; }
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_value_compare_unsigned_int_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunc_4102f6b3.h"
#include "eastl/pair_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const______bool_.h"
#include "eastl/pair_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____const___east_ebf5eb49.h"
#include "eastl/pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3f17c, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator___ : public eastl::vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator_
    {
    protected:
        eastl::map_value_compare_unsigned_int_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__less_unsigned_int___ mCompare;  // 0x10
    public:
        vector_map_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator___(const eastl::vector_map_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator___ *);
        vector_map_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator___(const eastl::less_unsigned_int_ *, const eastl::allocator *);
        vector_map_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator___(const eastl::allocator *);
        vector_map_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator___();
        void swap(eastl::vector_map_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator___ *);
        eastl::less_unsigned_int_ key_comp();
        eastl::map_value_compare_unsigned_int_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__less_unsigned_int___ value_comp();
        eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * insert(eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *, const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *);
        eastl::pair_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const______bool_ insert(const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *);
        unsigned int erase(const unsigned int *);
        eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * erase(eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *, eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *);
        eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * erase(eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *);
        const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * find(const unsigned int *) const;
        eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * find(const unsigned int *);
        unsigned int count(const unsigned int *);
        const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * lower_bound(const unsigned int *) const;
        eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * lower_bound(const unsigned int *);
        const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * upper_bound(const unsigned int *) const;
        eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * upper_bound(const unsigned int *);
        eastl::pair_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____const___eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____const___ equal_range(const unsigned int *) const;
        eastl::pair<eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *,eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *> equal_range(const unsigned int *);
        const SP::Traits::IClassifierFactoryFunction * * operator[](const unsigned int *);
        ~vector_map_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator___) == 0x14, "eastl::vector_map_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator___ size mismatch vs pre-release PDB");
}
