#pragma once
#include "EA/Text/Span.h"
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x5177b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Span;
    }
}

namespace eastl {
    class ListNode_EA__Text__Span_ : public eastl::ListNodeBase
    {
    public:
        EA::Text::Span mValue;  // 0x8
    };

    static_assert(sizeof(ListNode_EA__Text__Span_) == 0x10, "eastl::ListNode_EA__Text__Span_ size mismatch vs pre-release PDB");
}
