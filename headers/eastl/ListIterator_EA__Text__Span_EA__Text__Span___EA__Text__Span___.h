#pragma once
namespace EA { namespace Text { class Span; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Text__Span_; }
#include "eastl/ListNode_EA__Text__Span_.h"
// Generated from App1.pdb TPI stream - type_index=0x51a04, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___
    {
    public:
        eastl::ListNode_EA__Text__Span_ * mpNode;  // 0x0
        ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___(const eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___ *);
        ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___(const eastl::ListNodeBase *);
        ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___();
        EA::Text::Span * operator*();
        EA::Text::Span * operator->();
        eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___ operator++(int);
        eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___ * operator++();
        eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___ operator--(int);
        eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___) == 0x4, "eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___ size mismatch vs pre-release PDB");
}
