#pragma once
namespace EA { namespace ResourceMan { class Database; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__ResourceMan__Database___; }
#include "eastl/ListNode_EA__ResourceMan__Database___.h"
// Generated from App1.pdb TPI stream - type_index=0x37feb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____
    {
    public:
        eastl::ListNode_EA__ResourceMan__Database___ * mpNode;  // 0x0
        ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____(const eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____ *);
        ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____(const eastl::ListNodeBase *);
        ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____();
        EA::ResourceMan::Database * * operator*();
        EA::ResourceMan::Database * * operator->();
        eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____ operator++(int);
        eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____ * operator++();
        eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____ operator--(int);
        eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____) == 0x4, "eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____ size mismatch vs pre-release PDB");
}
