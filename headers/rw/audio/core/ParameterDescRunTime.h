#pragma once
#include "rw/audio/core/ParameterDirection.h"
#include "rw/audio/core/ParameterType.h"
// Generated from App1.pdb TPI stream - type_index=0x9c9d, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class ParameterDescToolSide;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            enum ParameterDirection;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            enum ParameterType;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class ParameterDescRunTime
            {
            public:
                rw::audio::core::ParameterDirection parameterDirection;  // 0x0
                rw::audio::core::ParameterType parameterType;  // 0x4
                double minExtremeValue;  // 0x8
                double maxExtremeValue;  // 0x10
                rw::audio::core::ParameterDescToolSide * pParameterDescToolSide;  // 0x18
            };

            static_assert(sizeof(ParameterDescRunTime) == 0x20, "rw::audio::core::ParameterDescRunTime size mismatch vs pre-release PDB");
        }
    }
}
