#pragma once
namespace EA { namespace ResourceMan { class DatabaseDirectoryFiles; }}
namespace eastl { class allocator; }
namespace eastl { class less_EA__ResourceMan__DatabaseDirectoryFiles___; }
#include "eastl/less_EA__ResourceMan__DatabaseDirectoryFiles___.h"
#include "eastl/rbtree_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___bc6d4a6a.h"
#include "eastl/rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirecto_382bb2a5.h"
#include "eastl/use_self_EA__ResourceMan__DatabaseDirectoryFiles___.h"
// Generated from App1.pdb TPI stream - type_index=0x41a55, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class set_EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_ : public eastl::rbtree_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_eastl__use_self_EA__ResourceMan__DatabaseDirectoryFiles____0_1_
    {
    public:
        set_EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_(const eastl::set_EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_ *);
        set_EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_(const eastl::less_EA__ResourceMan__DatabaseDirectoryFiles___ *, const eastl::allocator *);
        set_EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ erase(eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___, eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___);
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ erase(eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___);
        unsigned int erase(EA::ResourceMan::DatabaseDirectoryFiles * *);
        unsigned int count(EA::ResourceMan::DatabaseDirectoryFiles * *);
        eastl::pair<eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___,eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ > equal_range(EA::ResourceMan::DatabaseDirectoryFiles * *);
        ~set_EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(set_EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_) == 0x1c, "eastl::set_EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_ size mismatch vs pre-release PDB");
}
