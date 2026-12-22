#pragma once
namespace SP { class tWindowData; }
namespace eastl { class allocator; }
namespace eastl { class less_HWND_____; }
#include "eastl/less_HWND_____.h"
#include "eastl/pair_HWND_____const_SP__tWindowData_.h"
#include "eastl/rbtree_HWND_____eastl__pair_HWND_____const_SP__tWindowData__eastl__less_HWND______eastl__a_b3e93fcf.h"
#include "eastl/rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__c8a7775d.h"
#include "eastl/use_first_eastl__pair_HWND_____const_SP__tWindowData___.h"
// Generated from App1.pdb TPI stream - type_index=0x346bf, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_HWND_____SP__tWindowData_eastl__less_HWND______eastl__allocator_ : public eastl::rbtree_HWND_____eastl__pair_HWND_____const_SP__tWindowData__eastl__less_HWND______eastl__allocator_eastl__use_first_eastl__pair_HWND_____const_SP__tWindowData____1_1_
    {
    public:
        map_HWND_____SP__tWindowData_eastl__less_HWND______eastl__allocator_(const eastl::map_HWND_____SP__tWindowData_eastl__less_HWND______eastl__allocator_ *);
        map_HWND_____SP__tWindowData_eastl__less_HWND______eastl__allocator_(const eastl::less_HWND_____ *, const eastl::allocator *);
        map_HWND_____SP__tWindowData_eastl__less_HWND______eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ erase(eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____, eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____);
        eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ erase(eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____);
        unsigned int erase(HWND__ * *);
        unsigned int count(HWND__ * *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____,eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ > equal_range(HWND__ * *);
        SP::tWindowData * operator[](HWND__ * *);
        ~map_HWND_____SP__tWindowData_eastl__less_HWND______eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_HWND_____SP__tWindowData_eastl__less_HWND______eastl__allocator_) == 0x1c, "eastl::map_HWND_____SP__tWindowData_eastl__less_HWND______eastl__allocator_ size mismatch vs pre-release PDB");
}
