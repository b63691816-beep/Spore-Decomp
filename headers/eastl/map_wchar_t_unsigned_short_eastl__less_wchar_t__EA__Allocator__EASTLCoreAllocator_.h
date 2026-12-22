#pragma once
namespace EA { namespace Allocator { class EASTLCoreAllocator; }}
namespace eastl { class less_wchar_t_; }
#include "eastl/less_wchar_t_.h"
#include "eastl/pair_wchar_t_const__unsigned_short_.h"
#include "eastl/rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsi_308c8441.h"
#include "eastl/rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsi_ee68e630.h"
#include "eastl/rbtree_wchar_t_eastl__pair_wchar_t_const__unsigned_short__eastl__less_wchar_t__EA__Allocat_a25a6145.h"
#include "eastl/use_first_eastl__pair_wchar_t_const__unsigned_short___.h"
// Generated from App1.pdb TPI stream - type_index=0x169a0, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_wchar_t_unsigned_short_eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_ : public eastl::rbtree_wchar_t_eastl__pair_wchar_t_const__unsigned_short__eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_wchar_t_const__unsigned_short____1_1_
    {
    public:
        map_wchar_t_unsigned_short_eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_(const eastl::map_wchar_t_unsigned_short_eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_ *);
        map_wchar_t_unsigned_short_eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_(const eastl::less_wchar_t_ *, const EA::Allocator::EASTLCoreAllocator *);
        map_wchar_t_unsigned_short_eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ erase(eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____, eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____);
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ erase(eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____);
        unsigned int erase(const wchar_t *);
        unsigned int count(const wchar_t *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short__const___eastl__pair_wchar_t_const__unsigned_short__const___,eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short__const___eastl__pair_wchar_t_const__unsigned_short__const___ > equal_range(const wchar_t *) const;
        eastl::pair<eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____,eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ > equal_range(const wchar_t *);
        unsigned short * operator[](const wchar_t *);
        ~map_wchar_t_unsigned_short_eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_wchar_t_unsigned_short_eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_) == 0x24, "eastl::map_wchar_t_unsigned_short_eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
