#pragma once
// Generated from App1.pdb TPI stream - type_index=0x441f5, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class EmbeddedState;
    }
}

namespace rw {
    namespace platform {
        namespace sink {
            class TransformLocation
            {
            public:
                rw::graphics::EmbeddedState * m_embeddedStatePtr;  // 0x0
                unsigned int m_nodeIndex;  // 0x4
            };

            static_assert(sizeof(TransformLocation) == 0x8, "rw::platform::sink::TransformLocation size mismatch vs pre-release PDB");
        }
    }
}
