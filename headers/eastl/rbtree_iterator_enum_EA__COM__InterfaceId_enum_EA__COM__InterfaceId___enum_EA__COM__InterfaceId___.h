#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace COM { enum InterfaceId; }}
namespace eastl { class rbtree_node_enum_EA__COM__InterfaceId_; }
#include "eastl/rbtree_node_enum_EA__COM__InterfaceId_.h"
// Generated from App1.pdb TPI stream - type_index=0x317b7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId___enum_EA__COM__InterfaceId___
    {
    public:
        eastl::rbtree_node_enum_EA__COM__InterfaceId_ * mpNode;  // 0x0
        rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId___enum_EA__COM__InterfaceId___(const eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId___enum_EA__COM__InterfaceId___ *);
        rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId___enum_EA__COM__InterfaceId___(const eastl::rbtree_node_enum_EA__COM__InterfaceId_ *);
        rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId___enum_EA__COM__InterfaceId___();
        EA::COM::InterfaceId * operator*();
        EA::COM::InterfaceId * operator->();
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId___enum_EA__COM__InterfaceId___ operator++(int);
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId___enum_EA__COM__InterfaceId___ * operator++();
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId___enum_EA__COM__InterfaceId___ operator--(int);
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId___enum_EA__COM__InterfaceId___ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId___enum_EA__COM__InterfaceId___) == 0x4, "eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId___enum_EA__COM__InterfaceId___ size mismatch vs pre-release PDB");
}
