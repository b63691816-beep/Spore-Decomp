#pragma once
#include "rw/audio/core/ListQueue.h"
namespace rw { namespace audio { namespace core { class Decoder; }}}
namespace rw { namespace audio { namespace core { class DecoderDesc; }}}
namespace rw { namespace audio { namespace core { class DecoderExtended; }}}
namespace rw { namespace audio { namespace core { class ListNode; }}}
// Generated from App1.pdb TPI stream - type_index=0x9b7e, size=0x10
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
            class DecoderRegistry
            {
            public:
                static const unsigned int DEFAULT_SAMPLEBUFFER_MAXLOCKS;  // static const/member (value not captured)
                void * RegisterDecoder(rw::audio::core::DecoderDesc *);
                void RegisterStandardRunTimeDecoders();
                void RegisterAllDecoders();
                void * GetDecoderHandle(unsigned int);
                rw::audio::core::Decoder * DecoderFactory(void *, unsigned int, unsigned int, rw::audio::core::System *);
                rw::audio::core::DecoderExtended * DecoderExtendedFactory(void *, unsigned int, unsigned int, rw::audio::core::System *);
            private:
                DecoderRegistry();
                ~DecoderRegistry();
                rw::audio::core::DecoderDesc * GetDecoderDescFromNode(rw::audio::core::ListNode *);
                static rw::audio::core::DecoderRegistry * CreateInstance(rw::audio::core::System *);
                void Release();
                rw::audio::core::ListQueue mDecoderDescList;  // 0x0
                rw::audio::core::System * mpSystem;  // 0xc
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(DecoderRegistry) == 0x10, "rw::audio::core::DecoderRegistry size mismatch vs pre-release PDB");
        }
    }
}
