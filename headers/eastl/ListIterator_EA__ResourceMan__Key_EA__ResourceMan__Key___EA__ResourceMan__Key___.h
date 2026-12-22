#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__ResourceMan__Key_; }
#include "eastl/ListNode_EA__ResourceMan__Key_.h"
// Generated from App1.pdb TPI stream - type_index=0x262bb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___
    {
    public:
        eastl::ListNode_EA__ResourceMan__Key_ * mpNode;  // 0x0
        ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___(const eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ *);
        ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___(const eastl::ListNodeBase *);
        ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___();
        EA::ResourceMan::Key * operator*();
        EA::ResourceMan::Key * operator->();
        eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ operator++(int);
        eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ * operator++();
        eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ operator--(int);
        eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___) == 0x4, "eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ size mismatch vs pre-release PDB");
}
