#pragma once
// Generated from App1.pdb TPI stream - type_index=0x49c52, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace platform {
        namespace game_framework {
            class AttributeDataChunk
            {
            public:
        enum ChunkType {
                    ATTRIBUTEID = 0,
                    CLASSID = (-2147483647 - 1),
                    INSTANCEID = 1073741824,
                    CREATECLASSID = -1073741824,
                    FIXUP = 536870912,
                    DEFERREDFIXUP = -1610612736,
                    MASK = 536870911,
                    CHUNKTYPE_FORCEENUMSIZEINT = 2147483647,
                };
                unsigned int IsEnd();
                const rw::platform::game_framework::AttributeDataChunk * Next();
                unsigned int DataSize();
                unsigned int Size();
                unsigned int Type();
                void * Data();
                void EndianSwapSize();
            private:
                unsigned int size;  // 0x0
                unsigned int type;  // 0x4
            };

            static_assert(sizeof(AttributeDataChunk) == 0x8, "rw::platform::game_framework::AttributeDataChunk size mismatch vs pre-release PDB");
        }
    }
}
