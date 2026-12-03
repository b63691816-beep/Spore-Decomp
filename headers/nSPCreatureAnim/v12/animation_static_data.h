#pragma once
namespace nSPCreatureAnim { namespace v12 { class animation_channel_static_data; }}
// Generated from App1.pdb TPI stream - type_index=0x58af9, size=0x154
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace v12 {
        class animation_event_static_data;
    }
}

namespace nSPCreatureAnim {
    namespace v12 {
        class animation_static_data
        {
        public:
        enum flags {
                KEYS_LOOP = 8,
                CONTAINS_FORCED_EVENTS = 1,
            };
        class channel_pointer
            {
            public:
                union { // overlapping PDB members (flattened union)
                    unsigned long ChannelOffsetBytes;  // 0x0
                    nSPCreatureAnim::v12::animation_channel_static_data * Channel;  // 0x0
                };
            };
        enum __unnamed {
                MAGIC = 1296649793,
                VERSION = 12,
                MIN_SIZEBYTES_COMPATIBLE_VERSION = 10,
                MIN_BINARY_COMPATIBLE_VERSION = 6,
                NAME_SIZE = 260,
            };
            unsigned long MagicANIM;  // 0x0
            unsigned long SizeBytes;  // 0x4
            unsigned long Version;  // 0x8
            char Name[260];  // 0xc
            unsigned long ID;  // 0x110
            long RefCount;  // 0x114
            unsigned long Flags;  // 0x118
            float SecondsPerFrame;  // 0x11c
            float TotalFrames;  // 0x120
            unsigned long SpasmActiveFramesMin;  // 0x124
            unsigned long SpasmActiveFramesMax;  // 0x128
            unsigned long LRUSequence;  // 0x12c
            unsigned long Reserved[3];  // 0x130  (was [12] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
            unsigned long NumEvents;  // 0x13c
            union { // overlapping PDB members (flattened union)
                unsigned long EventsOffsetBytes;  // 0x140
                nSPCreatureAnim::v12::animation_event_static_data * Events;  // 0x140
            };
            unsigned long NumChannels;  // 0x144
            union { // overlapping PDB members (flattened union)
                unsigned long ChannelPointersOffsetBytes;  // 0x148
                nSPCreatureAnim::v12::animation_static_data::channel_pointer * ChannelPointers;  // 0x148
            };
            unsigned long NumFixups;  // 0x14c
            unsigned long FixupTableOffsetBytes;  // 0x150
        };

        static_assert(sizeof(animation_static_data) == 0x154, "nSPCreatureAnim::v12::animation_static_data size mismatch vs pre-release PDB");
    }
}
