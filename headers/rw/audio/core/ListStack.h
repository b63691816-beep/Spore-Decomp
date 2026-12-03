#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9a22, size=0x4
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
            class ListStack
            {
            private:
                rw::audio::core::ListNode * phead;  // 0x0
            public:
                ListStack();
                void Reset();
                bool8 IsEmpty();
                rw::audio::core::ListNode * GetHead();
                void Push(rw::audio::core::ListNode *);
                rw::audio::core::ListNode * Pop();
            };

            static_assert(sizeof(ListStack) == 0x4, "rw::audio::core::ListStack size mismatch vs pre-release PDB");
        }
    }
}
