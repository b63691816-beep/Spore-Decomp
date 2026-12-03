#pragma once
#include "rw/audio/core/ListDNode.h"
#include "rw/audio/core/ListNode.h"
#include "rw/audio/core/ListDStack.h"
#include "rw/audio/core/ListQueue.h"
// Generated from App1.pdb TPI stream - type_index=0x9a5e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class ListDStack;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class ListQueue;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class Collection
            {
            public:
        class ItemNode;
        class ItemHandle;
        class NodeBlockHeader
                {
                public:
                    rw::audio::core::ListNode node;  // 0x0
                    int size;  // 0x4
                    rw::audio::core::Collection::ItemNode * GetNodeArray();
                };
        class ItemNode
                {
                public:
                    rw::audio::core::ListDNode node;  // 0x0
                    rw::audio::core::Collection::ItemHandle * pHandle;  // 0x8
                };
        class ItemHandle
                {
                public:
                    ItemHandle(const rw::audio::core::Collection::ItemHandle *);
                    ItemHandle();
                    rw::audio::core::Collection::ItemNode * pNode;  // 0x0
                };
                Collection();
                ~Collection();
                bool8 AddItem(rw::audio::core::Collection::ItemHandle *);
                void RemoveItem(rw::audio::core::Collection::ItemHandle *);
                rw::audio::core::Collection::ItemNode * RemoveItemDeferred(rw::audio::core::Collection::ItemHandle *);
                void RemoveNode(rw::audio::core::Collection::ItemNode *);
                bool8 Contains(rw::audio::core::Collection::ItemNode *);
                bool8 Contains(rw::audio::core::Collection::ItemHandle *);
                rw::audio::core::Collection::ItemNode * GetNodes();
                int GetSize();
                int GetCapacity();
                bool8 AddCapacity(int);
                bool8 Defragment();
                void Clear();
                void Release();
            private:
                rw::audio::core::ListQueue mNodeBlocks;  // 0x0
                rw::audio::core::ListDStack mFree;  // 0xc
                rw::audio::core::ListDStack mUsed;  // 0x10
                int mSize;  // 0x14
                int mCapacity;  // 0x18
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Collection) == 0x1c, "rw::audio::core::Collection size mismatch vs pre-release PDB");
        }
    }
}
