#pragma once
namespace EA { namespace ResourceMan { class Factory; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__ResourceMan__Factory___; }
#include "eastl/ListNode_EA__ResourceMan__Factory___.h"
// Generated from App1.pdb TPI stream - type_index=0x56f26, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____
    {
    public:
        eastl::ListNode_EA__ResourceMan__Factory___ * mpNode;  // 0x0
        ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____(const eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ *);
        ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____(const eastl::ListNodeBase *);
        ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____();
        EA::ResourceMan::Factory * * operator*();
        EA::ResourceMan::Factory * * operator->();
        eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ operator++(int);
        eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ * operator++();
        eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ operator--(int);
        eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____) == 0x4, "eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ size mismatch vs pre-release PDB");
}
