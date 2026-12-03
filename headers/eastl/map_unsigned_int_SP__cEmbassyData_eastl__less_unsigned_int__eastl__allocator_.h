#pragma once
namespace SP { class cEmbassyData; }
namespace eastl { class allocator; }
namespace eastl { class less_unsigned_int_; }
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_const__SP__cEmbassyData_.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__SP__cEmbassyData__eastl__pair_unsigned_int_09eaa6cb.h"
#include "eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cEmbassyData__eastl__less_unsigned_87b57ca3.h"
#include "eastl/use_first_eastl__pair_unsigned_int_const__SP__cEmbassyData___.h"
// Generated from App1.pdb TPI stream - type_index=0x17806, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_unsigned_int_SP__cEmbassyData_eastl__less_unsigned_int__eastl__allocator_ : public eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cEmbassyData__eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cEmbassyData____1_1_
    {
    public:
        map_unsigned_int_SP__cEmbassyData_eastl__less_unsigned_int__eastl__allocator_(const eastl::map_unsigned_int_SP__cEmbassyData_eastl__less_unsigned_int__eastl__allocator_ *);
        map_unsigned_int_SP__cEmbassyData_eastl__less_unsigned_int__eastl__allocator_(const eastl::less_unsigned_int_ *, const eastl::allocator *);
        map_unsigned_int_SP__cEmbassyData_eastl__less_unsigned_int__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cEmbassyData__eastl__pair_unsigned_int_const__SP__cEmbassyData____eastl__pair_unsigned_int_const__SP__cEmbassyData____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cEmbassyData__eastl__pair_unsigned_int_const__SP__cEmbassyData____eastl__pair_unsigned_int_const__SP__cEmbassyData____, eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cEmbassyData__eastl__pair_unsigned_int_const__SP__cEmbassyData____eastl__pair_unsigned_int_const__SP__cEmbassyData____);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cEmbassyData__eastl__pair_unsigned_int_const__SP__cEmbassyData____eastl__pair_unsigned_int_const__SP__cEmbassyData____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cEmbassyData__eastl__pair_unsigned_int_const__SP__cEmbassyData____eastl__pair_unsigned_int_const__SP__cEmbassyData____);
        unsigned int erase(const unsigned int *);
        unsigned int count(const unsigned int *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cEmbassyData__eastl__pair_unsigned_int_const__SP__cEmbassyData____eastl__pair_unsigned_int_const__SP__cEmbassyData____,eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cEmbassyData__eastl__pair_unsigned_int_const__SP__cEmbassyData____eastl__pair_unsigned_int_const__SP__cEmbassyData____ > equal_range(const unsigned int *);
        SP::cEmbassyData * operator[](const unsigned int *);
        ~map_unsigned_int_SP__cEmbassyData_eastl__less_unsigned_int__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_unsigned_int_SP__cEmbassyData_eastl__less_unsigned_int__eastl__allocator_) == 0x1c, "eastl::map_unsigned_int_SP__cEmbassyData_eastl__less_unsigned_int__eastl__allocator_ size mismatch vs pre-release PDB");
}
