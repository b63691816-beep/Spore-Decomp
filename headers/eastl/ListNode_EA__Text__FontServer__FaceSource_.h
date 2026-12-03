#pragma once
#include "eastl/ListNodeBase.h"
#include "EA/Text/FontServer_FaceSource.h"
// Generated from App1.pdb TPI stream - type_index=0x3a9fd, size=0xe0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNode_EA__Text__FontServer__FaceSource_ : public eastl::ListNodeBase
    {
    public:
        EA::Text::FontServer_FaceSource mValue;  // 0x8
        ListNode_EA__Text__FontServer__FaceSource_(const eastl::ListNode_EA__Text__FontServer__FaceSource_ *);
        ListNode_EA__Text__FontServer__FaceSource_();
        ~ListNode_EA__Text__FontServer__FaceSource_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_EA__Text__FontServer__FaceSource_) == 0xe0, "eastl::ListNode_EA__Text__FontServer__FaceSource_ size mismatch vs pre-release PDB");
}
