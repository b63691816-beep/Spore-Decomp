#pragma once
// Structural gap: class cSPUICustomRendererImpl is never dumped in App1.pdb; only its nested cLayerInfo appears,
// by value in eastl::fixed_vector<cLayerInfo, 5>.
// sizeof(cLayerInfo) = 0xc, confirmed twice: aligned_buffer_60_4_ = 5 * 12, and the allocator instantiation
// name fixed_vector_allocator_12_5_4_0_1_ (node size 12, count 5, align 4).
// Body is an opaque byte block: its member layout is not recoverable from the PDB.
class cSPUICustomRendererImpl {
public:
    class cLayerInfo {
        unsigned char __opaque[0xc];
    };
};
