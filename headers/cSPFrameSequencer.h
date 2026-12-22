#pragma once
// STRUCTURAL GAP: ::cSPFrameSequencer (global namespace) has no owner dump anywhere in the tree; it appears
// only as the BY-VALUE `second` of eastl::pair<cISPFrameSequence*, cSPFrameSequencer> (a list<pair<..>>).
// Size 0x60 TRIANGULATED from two independent PDB sources that agree:
//   pair_cISPFrameSequence___cSPFrameSequencer_  sizeof == 0x64, first(ptr)@0x0, second@0x4  => 0x64 - 4
//   ListNode_..._pair_...                        sizeof == 0x6c = 0x8 ListNodeBase + 0x64 pair
// No field is accessed by any dumped header => opaque buffer. The pair declares a dtor, so it is non-trivial.
// Pre-release build (cm4-build312) layout - NOT retail.
class cSPFrameSequencer {
public:
    cSPFrameSequencer() {}
    ~cSPFrameSequencer() {}
    unsigned char __opaque[0x60];
};
static_assert(sizeof(cSPFrameSequencer) == 0x60, "cSPFrameSequencer size (triangulated from pair 0x64)");
