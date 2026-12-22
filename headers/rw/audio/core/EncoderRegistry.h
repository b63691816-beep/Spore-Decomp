#pragma once
#include "rw/audio/core/ListQueue.h"
namespace rw { namespace audio { namespace core { class Encoder; }}}
namespace rw { namespace audio { namespace core { class EncoderDesc; }}}
namespace rw { namespace audio { namespace core { class EncoderExtended; }}}
namespace rw { namespace audio { namespace core { class ListNode; }}}
// Generated from App1.pdb TPI stream - type_index=0x9b90, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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
            class System;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class EncoderRegistry
            {
            public:
                void RegisterAllEncoders();
                void * GetEncoderHandle(unsigned int);
                rw::audio::core::Encoder * EncoderFactory(void *, int, int, rw::audio::core::System *);
                rw::audio::core::EncoderExtended * EncoderExtendedFactory(void *, int, int, rw::audio::core::System *);
                void * RegisterEncoder(rw::audio::core::EncoderDesc *);
            private:
                rw::audio::core::EncoderDesc * GetEncoderDescFromNode(rw::audio::core::ListNode *);
                static rw::audio::core::EncoderRegistry * CreateInstance(rw::audio::core::System *);
                void Release();
                rw::audio::core::ListQueue mEncoderDescList;  // 0x0
                rw::audio::core::System * mpSystem;  // 0xc
            public:
                EncoderRegistry();
            };

            static_assert(sizeof(EncoderRegistry) == 0x10, "rw::audio::core::EncoderRegistry size mismatch vs pre-release PDB");
        }
    }
}
