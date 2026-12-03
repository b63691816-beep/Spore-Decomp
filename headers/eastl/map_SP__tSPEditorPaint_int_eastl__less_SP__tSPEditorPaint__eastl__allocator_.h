#pragma once
namespace SP { class tSPEditorPaint; }
namespace eastl { class allocator; }
namespace eastl { class less_SP__tSPEditorPaint_; }
#include "eastl/less_SP__tSPEditorPaint_.h"
#include "eastl/pair_SP__tSPEditorPaint_const__int_.h"
#include "eastl/rbtree_SP__tSPEditorPaint_eastl__pair_SP__tSPEditorPaint_const__int__eastl__less_SP__tSPEd_a18b0df7.h"
#include "eastl/rbtree_iterator_eastl__pair_SP__tSPEditorPaint_const__int__eastl__pair_SP__tSPEditorPaint__b4fc5f77.h"
#include "eastl/use_first_eastl__pair_SP__tSPEditorPaint_const__int___.h"
// Generated from App1.pdb TPI stream - type_index=0x38047, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_SP__tSPEditorPaint_int_eastl__less_SP__tSPEditorPaint__eastl__allocator_ : public eastl::rbtree_SP__tSPEditorPaint_eastl__pair_SP__tSPEditorPaint_const__int__eastl__less_SP__tSPEditorPaint__eastl__allocator_eastl__use_first_eastl__pair_SP__tSPEditorPaint_const__int____1_1_
    {
    public:
        map_SP__tSPEditorPaint_int_eastl__less_SP__tSPEditorPaint__eastl__allocator_(const eastl::map_SP__tSPEditorPaint_int_eastl__less_SP__tSPEditorPaint__eastl__allocator_ *);
        map_SP__tSPEditorPaint_int_eastl__less_SP__tSPEditorPaint__eastl__allocator_(const eastl::less_SP__tSPEditorPaint_ *, const eastl::allocator *);
        map_SP__tSPEditorPaint_int_eastl__less_SP__tSPEditorPaint__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_SP__tSPEditorPaint_const__int__eastl__pair_SP__tSPEditorPaint_const__int____eastl__pair_SP__tSPEditorPaint_const__int____ erase(eastl::rbtree_iterator_eastl__pair_SP__tSPEditorPaint_const__int__eastl__pair_SP__tSPEditorPaint_const__int____eastl__pair_SP__tSPEditorPaint_const__int____, eastl::rbtree_iterator_eastl__pair_SP__tSPEditorPaint_const__int__eastl__pair_SP__tSPEditorPaint_const__int____eastl__pair_SP__tSPEditorPaint_const__int____);
        eastl::rbtree_iterator_eastl__pair_SP__tSPEditorPaint_const__int__eastl__pair_SP__tSPEditorPaint_const__int____eastl__pair_SP__tSPEditorPaint_const__int____ erase(eastl::rbtree_iterator_eastl__pair_SP__tSPEditorPaint_const__int__eastl__pair_SP__tSPEditorPaint_const__int____eastl__pair_SP__tSPEditorPaint_const__int____);
        unsigned int erase(const SP::tSPEditorPaint *);
        unsigned int count(const SP::tSPEditorPaint *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_SP__tSPEditorPaint_const__int__eastl__pair_SP__tSPEditorPaint_const__int____eastl__pair_SP__tSPEditorPaint_const__int____,eastl::rbtree_iterator_eastl__pair_SP__tSPEditorPaint_const__int__eastl__pair_SP__tSPEditorPaint_const__int____eastl__pair_SP__tSPEditorPaint_const__int____ > equal_range(const SP::tSPEditorPaint *);
        int * operator[](const SP::tSPEditorPaint *);
        ~map_SP__tSPEditorPaint_int_eastl__less_SP__tSPEditorPaint__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_SP__tSPEditorPaint_int_eastl__less_SP__tSPEditorPaint__eastl__allocator_) == 0x1c, "eastl::map_SP__tSPEditorPaint_int_eastl__less_SP__tSPEditorPaint__eastl__allocator_ size mismatch vs pre-release PDB");
}
