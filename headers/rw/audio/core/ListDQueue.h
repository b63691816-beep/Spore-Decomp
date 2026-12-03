#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9a45, size=0xc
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
            class ListDQueue
            {
            private:
                rw::audio::core::ListDNode * phead;  // 0x0
                rw::audio::core::ListDNode * ptail;  // 0x4
                int entries;  // 0x8
            public:
                ListDQueue();
                void Reset();
                bool8 IsEmpty();
                rw::audio::core::ListDNode * GetHead();
                rw::audio::core::ListDNode * GetTail();
                int GetEntries();
                void Push(rw::audio::core::ListDNode *);
                void PushTail(rw::audio::core::ListDNode *);
                rw::audio::core::ListDNode * Pop();
            };

            static_assert(sizeof(ListDQueue) == 0xc, "rw::audio::core::ListDQueue size mismatch vs pre-release PDB");
        }
    }
}
