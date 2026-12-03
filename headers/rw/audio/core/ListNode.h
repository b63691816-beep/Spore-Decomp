#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9a0d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class ListNode;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class ListNode
            {
            private:
                rw::audio::core::ListNode * pnext;  // 0x0
            public:
                void SetNext(rw::audio::core::ListNode *);
                rw::audio::core::ListNode * GetNext();
            };

            static_assert(sizeof(ListNode) == 0x4, "rw::audio::core::ListNode size mismatch vs pre-release PDB");
        }
    }
}
