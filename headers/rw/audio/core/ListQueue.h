#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9a39, size=0xc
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
            class ListQueue
            {
            private:
                rw::audio::core::ListNode * phead;  // 0x0
                rw::audio::core::ListNode * ptail;  // 0x4
                int entries;  // 0x8
            public:
                ListQueue();
                void Reset();
                bool8 IsEmpty();
                rw::audio::core::ListNode * GetHead();
                rw::audio::core::ListNode * GetTail();
                int GetEntries();
                void Push(rw::audio::core::ListNode *);
                void PushTail(rw::audio::core::ListNode *);
                rw::audio::core::ListNode * Pop();
            };

            static_assert(sizeof(ListQueue) == 0xc, "rw::audio::core::ListQueue size mismatch vs pre-release PDB");
        }
    }
}
