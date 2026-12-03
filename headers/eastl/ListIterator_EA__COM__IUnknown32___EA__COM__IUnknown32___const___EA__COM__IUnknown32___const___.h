#pragma once
namespace EA { namespace COM { class IUnknown32; }}
namespace eastl { class ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__COM__IUnknown32___; }
#include "eastl/ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____.h"
#include "eastl/ListNode_EA__COM__IUnknown32___.h"
// Generated from App1.pdb TPI stream - type_index=0x31447, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32___const___EA__COM__IUnknown32___const___
    {
    public:
        eastl::ListNode_EA__COM__IUnknown32___ * mpNode;  // 0x0
        ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32___const___EA__COM__IUnknown32___const___(const eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____ *);
        ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32___const___EA__COM__IUnknown32___const___(const eastl::ListNodeBase *);
        ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32___const___EA__COM__IUnknown32___const___();
        EA::COM::IUnknown32 * * operator*();
        EA::COM::IUnknown32 * * operator->();
        eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32___const___EA__COM__IUnknown32___const___ operator++(int);
        eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32___const___EA__COM__IUnknown32___const___ * operator++();
        eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32___const___EA__COM__IUnknown32___const___ operator--(int);
        eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32___const___EA__COM__IUnknown32___const___ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32___const___EA__COM__IUnknown32___const___) == 0x4, "eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32___const___EA__COM__IUnknown32___const___ size mismatch vs pre-release PDB");
}
