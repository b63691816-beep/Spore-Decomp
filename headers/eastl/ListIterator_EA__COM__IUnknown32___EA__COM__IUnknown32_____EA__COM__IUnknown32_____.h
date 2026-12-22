#pragma once
namespace EA { namespace COM { class IUnknown32; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__COM__IUnknown32___; }
#include "eastl/ListNode_EA__COM__IUnknown32___.h"
// Generated from App1.pdb TPI stream - type_index=0x31438, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____
    {
    public:
        eastl::ListNode_EA__COM__IUnknown32___ * mpNode;  // 0x0
        ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____(const eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____ *);
        ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____(const eastl::ListNodeBase *);
        ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____();
        EA::COM::IUnknown32 * * operator*();
        EA::COM::IUnknown32 * * operator->();
        eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____ operator++(int);
        eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____ * operator++();
        eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____ operator--(int);
        eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____) == 0x4, "eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____ size mismatch vs pre-release PDB");
}
