#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9f49, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Packet;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class PacketQueue
            {
            private:
                PacketQueue();
                void Reset();
                rw::audio::core::Packet * Head();
                rw::audio::core::Packet * Tail();
                void Enqueue(rw::audio::core::Packet *);
                rw::audio::core::Packet * Dequeue();
                rw::audio::core::Packet * pQueueHead;  // 0x0
                rw::audio::core::Packet * pQueueTail;  // 0x4
            };

            static_assert(sizeof(PacketQueue) == 0x8, "rw::audio::core::PacketQueue size mismatch vs pre-release PDB");
        }
    }
}
