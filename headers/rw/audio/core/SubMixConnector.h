#pragma once
#include "rw/audio/core/ListDNode.h"
namespace rw { namespace audio { namespace core { class Voice; }}}
// Generated from App1.pdb TPI stream - type_index=0xa139, size=0x14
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
            class SubMix;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class SubMixConnector
            {
            public:
                SubMixConnector();
                void Connect(rw::audio::core::Voice *, rw::audio::core::SubMix *);
                void Disconnect(float *);
                static rw::audio::core::SubMixConnector * GetConnectorFromNode(void *);
                rw::audio::core::ListDNode * GetNode();
                rw::audio::core::ListDNode * GetNext();
                float * GetSubMixBuffer();
                int GetNumSubMixChannels();
            private:
                rw::audio::core::ListDNode mListNode;  // 0x0
                float * mpSubMixBuffer;  // 0x8
                rw::audio::core::SubMix * mpSubMix;  // 0xc
                unsigned char mNumSubMixChannels;  // 0x10
            };

            static_assert(sizeof(SubMixConnector) == 0x14, "rw::audio::core::SubMixConnector size mismatch vs pre-release PDB");
        }
    }
}
