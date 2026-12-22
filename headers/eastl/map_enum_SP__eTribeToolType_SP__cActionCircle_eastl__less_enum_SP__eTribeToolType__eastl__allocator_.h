#pragma once
#include "eastl/rbtree_node_base.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "SP/cActionCircle.h"
#include "SP/eTribeToolType.h"
namespace SP { class cActionCircle; }
namespace SP { enum eTribeToolType; }
namespace eastl { class allocator; }
namespace eastl { class less_enum_SP__eTribeToolType_; }
#include "eastl/less_enum_SP__eTribeToolType_.h"
#include "eastl/pair_enum_SP__eTribeToolType_const__SP__cActionCircle_.h"
#include "eastl/rbtree_enum_SP__eTribeToolType_eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircl_03f49923.h"
#include "eastl/rbtree_iterator_eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle__eastl__pair__79dded80.h"
#include "eastl/use_first_eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle___.h"
// Generated from App1.pdb TPI stream - type_index=0xeaec, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_enum_SP__eTribeToolType_SP__cActionCircle_eastl__less_enum_SP__eTribeToolType__eastl__allocator_ : public eastl::rbtree_enum_SP__eTribeToolType_eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle__eastl__less_enum_SP__eTribeToolType__eastl__allocator_eastl__use_first_eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle____1_1_
    {
    public:
        map_enum_SP__eTribeToolType_SP__cActionCircle_eastl__less_enum_SP__eTribeToolType__eastl__allocator_(const eastl::map_enum_SP__eTribeToolType_SP__cActionCircle_eastl__less_enum_SP__eTribeToolType__eastl__allocator_ *);
        map_enum_SP__eTribeToolType_SP__cActionCircle_eastl__less_enum_SP__eTribeToolType__eastl__allocator_(const eastl::less_enum_SP__eTribeToolType_ *, const eastl::allocator *);
        map_enum_SP__eTribeToolType_SP__cActionCircle_eastl__less_enum_SP__eTribeToolType__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle__eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle____eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle____ erase(eastl::rbtree_iterator_eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle__eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle____eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle____, eastl::rbtree_iterator_eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle__eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle____eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle____);
        eastl::rbtree_iterator_eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle__eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle____eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle____ erase(eastl::rbtree_iterator_eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle__eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle____eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle____);
        unsigned int erase(const SP::eTribeToolType *);
        unsigned int count(const SP::eTribeToolType *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle__eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle____eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle____,eastl::rbtree_iterator_eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle__eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle____eastl__pair_enum_SP__eTribeToolType_const__SP__cActionCircle____ > equal_range(const SP::eTribeToolType *);
        SP::cActionCircle * operator[](const SP::eTribeToolType *);
        ~map_enum_SP__eTribeToolType_SP__cActionCircle_eastl__less_enum_SP__eTribeToolType__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_enum_SP__eTribeToolType_SP__cActionCircle_eastl__less_enum_SP__eTribeToolType__eastl__allocator_) == 0x1c, "eastl::map_enum_SP__eTribeToolType_SP__cActionCircle_eastl__less_enum_SP__eTribeToolType__eastl__allocator_ size mismatch vs pre-release PDB");
}
