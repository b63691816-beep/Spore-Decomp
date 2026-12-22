#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/ResourceMan/Manager_ChangeNotificationInfo.h"
namespace eastl { class rbtree_node_EA__ResourceMan__Manager__ChangeNotificationInfo_; }
#include "eastl/rbtree_node_EA__ResourceMan__Manager__ChangeNotificationInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x527b6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_EA__ResourceMan__Manager__ChangeNotificationInfo_EA__ResourceMan__Manager__ChangeNotificationInfo___EA__ResourceMan__Manager__ChangeNotificationInfo___
    {
    public:
        eastl::rbtree_node_EA__ResourceMan__Manager__ChangeNotificationInfo_ * mpNode;  // 0x0
        rbtree_iterator_EA__ResourceMan__Manager__ChangeNotificationInfo_EA__ResourceMan__Manager__ChangeNotificationInfo___EA__ResourceMan__Manager__ChangeNotificationInfo___(const eastl::rbtree_iterator_EA__ResourceMan__Manager__ChangeNotificationInfo_EA__ResourceMan__Manager__ChangeNotificationInfo___EA__ResourceMan__Manager__ChangeNotificationInfo___ *);
        rbtree_iterator_EA__ResourceMan__Manager__ChangeNotificationInfo_EA__ResourceMan__Manager__ChangeNotificationInfo___EA__ResourceMan__Manager__ChangeNotificationInfo___(const eastl::rbtree_node_EA__ResourceMan__Manager__ChangeNotificationInfo_ *);
        rbtree_iterator_EA__ResourceMan__Manager__ChangeNotificationInfo_EA__ResourceMan__Manager__ChangeNotificationInfo___EA__ResourceMan__Manager__ChangeNotificationInfo___();
        EA::ResourceMan::Manager_ChangeNotificationInfo * operator*();
        EA::ResourceMan::Manager_ChangeNotificationInfo * operator->();
        eastl::rbtree_iterator_EA__ResourceMan__Manager__ChangeNotificationInfo_EA__ResourceMan__Manager__ChangeNotificationInfo___EA__ResourceMan__Manager__ChangeNotificationInfo___ operator++(int);
        eastl::rbtree_iterator_EA__ResourceMan__Manager__ChangeNotificationInfo_EA__ResourceMan__Manager__ChangeNotificationInfo___EA__ResourceMan__Manager__ChangeNotificationInfo___ * operator++();
        eastl::rbtree_iterator_EA__ResourceMan__Manager__ChangeNotificationInfo_EA__ResourceMan__Manager__ChangeNotificationInfo___EA__ResourceMan__Manager__ChangeNotificationInfo___ operator--(int);
        eastl::rbtree_iterator_EA__ResourceMan__Manager__ChangeNotificationInfo_EA__ResourceMan__Manager__ChangeNotificationInfo___EA__ResourceMan__Manager__ChangeNotificationInfo___ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_EA__ResourceMan__Manager__ChangeNotificationInfo_EA__ResourceMan__Manager__ChangeNotificationInfo___EA__ResourceMan__Manager__ChangeNotificationInfo___) == 0x4, "eastl::rbtree_iterator_EA__ResourceMan__Manager__ChangeNotificationInfo_EA__ResourceMan__Manager__ChangeNotificationInfo___EA__ResourceMan__Manager__ChangeNotificationInfo___ size mismatch vs pre-release PDB");
}
