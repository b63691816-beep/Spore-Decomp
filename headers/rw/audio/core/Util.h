#pragma once
namespace rw { namespace audio { namespace core { class Dac; }}}
// Generated from App1.pdb TPI stream - type_index=0x9cb4, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Util
            {
            public:
                static float GainLinearToDb(float);
                static float GainDbToLinear(float);
                static float PitchLinearToCents(float);
                static float PitchCentsToLinear(float);
                static rw::audio::core::Dac * CreateBasicMasteringVoice();
            };

            static_assert(sizeof(Util) == 0x1, "rw::audio::core::Util size mismatch vs pre-release PDB");
        }
    }
}
