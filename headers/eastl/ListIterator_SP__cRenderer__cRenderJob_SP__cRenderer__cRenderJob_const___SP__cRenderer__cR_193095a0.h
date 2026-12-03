#pragma once
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "SP/cRenderJobInfo.h"
#include "SP/cRenderer_cRenderJob.h"
namespace eastl { class ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cRenderer__cRenderJob_; }
#include "eastl/ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___.h"
#include "eastl/ListNode_SP__cRenderer__cRenderJob_.h"
// Generated from App1.pdb TPI stream - type_index=0x49d6f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob_const___SP__cRenderer__cRenderJob_const___
    {
    public:
        eastl::ListNode_SP__cRenderer__cRenderJob_ * mpNode;  // 0x0
        ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob_const___SP__cRenderer__cRenderJob_const___(const eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___ *);
        ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob_const___SP__cRenderer__cRenderJob_const___(const eastl::ListNodeBase *);
        ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob_const___SP__cRenderer__cRenderJob_const___();
        const SP::cRenderer_cRenderJob * operator*();
        const SP::cRenderer_cRenderJob * operator->();
        eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob_const___SP__cRenderer__cRenderJob_const___ operator++(int);
        eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob_const___SP__cRenderer__cRenderJob_const___ * operator++();
        eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob_const___SP__cRenderer__cRenderJob_const___ operator--(int);
        eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob_const___SP__cRenderer__cRenderJob_const___ * operator--();
    };

    static_assert(sizeof(ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob_const___SP__cRenderer__cRenderJob_const___) == 0x4, "eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob_const___SP__cRenderer__cRenderJob_const___ size mismatch vs pre-release PDB");
}
