#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1c5f0, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cISPFrameSequence;
#include "cSPFrameSequencer.h"

namespace eastl {
    class pair_cISPFrameSequence___cSPFrameSequencer_
    {
    public:
        cISPFrameSequence * first;  // 0x0
        cSPFrameSequencer second;  // 0x4
        pair_cISPFrameSequence___cSPFrameSequencer_(const eastl::pair_cISPFrameSequence___cSPFrameSequencer_ *);
        pair_cISPFrameSequence___cSPFrameSequencer_(cISPFrameSequence * *, const cSPFrameSequencer *);
        pair_cISPFrameSequence___cSPFrameSequencer_();
        ~pair_cISPFrameSequence___cSPFrameSequencer_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_cISPFrameSequence___cSPFrameSequencer_) == 0x64, "eastl::pair_cISPFrameSequence___cSPFrameSequencer_ size mismatch vs pre-release PDB");
}
