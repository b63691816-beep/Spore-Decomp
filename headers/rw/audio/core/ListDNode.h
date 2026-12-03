#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9a17, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class ListDNode;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class ListDNode
            {
            private:
                rw::audio::core::ListDNode * pnext;  // 0x0
                rw::audio::core::ListDNode * pprev;  // 0x4
            public:
                void SetNext(rw::audio::core::ListDNode *);
                void SetPrev(rw::audio::core::ListDNode *);
                rw::audio::core::ListDNode * GetNext();
                rw::audio::core::ListDNode * GetPrev();
            };

            static_assert(sizeof(ListDNode) == 0x8, "rw::audio::core::ListDNode size mismatch vs pre-release PDB");
        }
    }
}
