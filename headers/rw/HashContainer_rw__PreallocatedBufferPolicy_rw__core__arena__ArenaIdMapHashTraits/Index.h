#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f595, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_ {
        class Index
        {
        public:
            Index(unsigned int, unsigned int);
            operator unsigned int();
            rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_::Index operator++();
            rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_::Index operator--();
            unsigned int IsInRange(rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_::Index, rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_::Index);
        private:
            unsigned int pos;  // 0x0
            unsigned int size;  // 0x4
        };

        static_assert(sizeof(Index) == 0x8, "rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_::Index size mismatch vs pre-release PDB");
    }
}
