#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f595, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
// Flattened from a wrongly-dumped `namespace HashContainer_..._ { class Index }`
// (gen_headers.py mis-nested-namespace-instead-of-nested-class bug, same
// shape as Octree::LineQuery::StackElement etc in rw::collision) - Index is
// really a nested class of HashContainer_..._, not a sibling namespace.

namespace rw {
    class HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits__Index
    {
    public:
        HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits__Index(unsigned int, unsigned int);
        operator unsigned int();
        rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits__Index operator++();
        rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits__Index operator--();
        unsigned int IsInRange(rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits__Index, rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits__Index);
    private:
        unsigned int pos;  // 0x0
        unsigned int size;  // 0x4
    };

    static_assert(sizeof(HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits__Index) == 0x8, "rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_::Index size mismatch vs pre-release PDB");
}
