#pragma once
namespace rw { namespace audio { namespace core { class IFilter; }}}
#include "rw/audio/core/IFilter.h"
// Generated from App1.pdb TPI stream - type_index=0xa105, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class AllPassFilter : public rw::audio::core::IFilter
            {
            public:
                static const float MAX_FEEDBACK_MAGNITUDE;  // static const/member (value not captured)
                AllPassFilter();
                void InitFuncs();
                void SetGains(float, float);
            private:
                static void AllPassFilterApplyFunc(rw::audio::core::IFilter *, int, rw::audio::core::IFilter::FilterOutputMode, int, rw::audio::core::IFilter::LocationParams *);
                static void AllPassFilterResetFunc(rw::audio::core::IFilter *);
                float mG;  // 0x10
                float mScaleFactor;  // 0x14
            public:
                ~AllPassFilter();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(AllPassFilter) == 0x18, "rw::audio::core::AllPassFilter size mismatch vs pre-release PDB");
        }
    }
}
