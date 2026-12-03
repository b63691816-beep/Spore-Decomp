#pragma once
namespace EA { namespace Debug { class ExceptionHandlerClient; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Debug__ExceptionHandlerClient___; }
#include "eastl/ListNode_EA__Debug__ExceptionHandlerClient___.h"
// Generated from App1.pdb TPI stream - type_index=0x5413c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____
    {
    public:
        eastl::ListNode_EA__Debug__ExceptionHandlerClient___ * mpNode;  // 0x0
        ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____(const eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____ *);
        ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____(const eastl::ListNodeBase *);
        ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____();
        EA::Debug::ExceptionHandlerClient * * operator*();
        EA::Debug::ExceptionHandlerClient * * operator->();
        eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____ operator++(int);
        eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____ * operator++();
        eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____ operator--(int);
        eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____) == 0x4, "eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____ size mismatch vs pre-release PDB");
}
