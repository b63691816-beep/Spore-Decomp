#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9a2d, size=0x4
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
            class ListDStack
            {
            private:
                rw::audio::core::ListDNode * phead;  // 0x0
            public:
                ListDStack();
                void Reset();
                bool8 IsEmpty();
                rw::audio::core::ListDNode * GetHead();
                void Push(rw::audio::core::ListDNode *);
                rw::audio::core::ListDNode * Pop();
                void Remove(rw::audio::core::ListDNode *);
            };

            static_assert(sizeof(ListDStack) == 0x4, "rw::audio::core::ListDStack size mismatch vs pre-release PDB");
        }
    }
}
