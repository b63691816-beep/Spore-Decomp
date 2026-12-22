#pragma once
namespace nSPCreatureAnim { namespace latest_version { class animation_channel_static_data; }}
// Generated from App1.pdb TPI stream - type_index=0x2a333, size=0x200
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace latest_version {
        class animation_event_static_data;
    }
}

namespace nSPCreatureAnim {
    namespace latest_version {
        class animation_static_data
        {
        public:
        enum flags {
                KEYS_LOOP = 8,
                CONTAINS_FORCED_EVENTS = 1,
                LOADED_FROM_TEXT_FILE = 2,
            };
        class channel_pointer
            {
            public:
                union { // overlapping PDB members (flattened union)
                    unsigned long ChannelOffsetBytes;  // 0x0
                    nSPCreatureAnim::latest_version::animation_channel_static_data * Channel;  // 0x0
                };
            };
        enum __unnamed {
                MAGIC = 1296649793,
                VERSION = 15,
                MIN_SIZEBYTES_COMPATIBLE_VERSION = 14,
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
            unsigned long Reserved0[3];  // 0x130  (was [12] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
            unsigned long NumEvents;  // 0x13c
            union { // overlapping PDB members (flattened union)
                unsigned long EventsOffsetBytes;  // 0x140
                nSPCreatureAnim::latest_version::animation_event_static_data * Events;  // 0x140
            };
            unsigned long NumChannels;  // 0x144
            union { // overlapping PDB members (flattened union)
                unsigned long ChannelPointersOffsetBytes;  // 0x148
                nSPCreatureAnim::latest_version::animation_static_data::channel_pointer * ChannelPointers;  // 0x148
            };
            unsigned long NumFixups;  // 0x14c
            unsigned long FixupTableOffsetBytes;  // 0x150
            unsigned long BranchPredicatesMask;  // 0x154
            unsigned long BranchPredicatesMatch;  // 0x158
            unsigned long Reserved1[41];  // 0x15c  (was [164] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
            void Clear();
            long AddRef();
            long Release();
            animation_static_data(const nSPCreatureAnim::latest_version::animation_static_data *);
            animation_static_data();
        };

        static_assert(sizeof(animation_static_data) == 0x200, "nSPCreatureAnim::latest_version::animation_static_data size mismatch vs pre-release PDB");
    }
}
