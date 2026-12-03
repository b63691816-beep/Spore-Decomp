#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace COM { enum InterfaceId; }}
namespace eastl { class allocator; }
namespace eastl { class less_enum_EA__COM__InterfaceId_; }
#include "eastl/less_enum_EA__COM__InterfaceId_.h"
#include "eastl/rbtree_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__Inter_595982af.h"
#include "eastl/rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM___a2062630.h"
#include "eastl/use_self_enum_EA__COM__InterfaceId_.h"
// Generated from App1.pdb TPI stream - type_index=0x112e7, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class set_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_ : public eastl::rbtree_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_eastl__use_self_enum_EA__COM__InterfaceId__0_1_
    {
    public:
        set_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_(const eastl::set_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_ *);
        set_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_(const eastl::less_enum_EA__COM__InterfaceId_ *, const eastl::allocator *);
        set_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ erase(eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___, eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___);
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ erase(eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___);
        unsigned int erase(const EA::COM::InterfaceId *);
        unsigned int count(const EA::COM::InterfaceId *);
        eastl::pair<eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___,eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ > equal_range(const EA::COM::InterfaceId *);
        ~set_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(set_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_) == 0x1c, "eastl::set_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_ size mismatch vs pre-release PDB");
}
