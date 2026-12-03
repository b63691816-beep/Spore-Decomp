#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9f3f, size=0x10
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
            class Packet
            {
            public:
                Packet(const rw::audio::core::Packet *);
                Packet();
                unsigned int GetNumSamples();
                void * GetData();
                void SetData(unsigned int, void *, void *);
                void * GetUserContext();
            private:
                rw::audio::core::Packet * GetNext();
                void SetNext(rw::audio::core::Packet *);
                unsigned int mNumSamples;  // 0x0
                void * mUserContext;  // 0x4
                void * mpData;  // 0x8
                rw::audio::core::Packet * mNext;  // 0xc
            };

            static_assert(sizeof(Packet) == 0x10, "rw::audio::core::Packet size mismatch vs pre-release PDB");
        }
    }
}
