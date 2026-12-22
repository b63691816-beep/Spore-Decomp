#pragma once
namespace rw { namespace audio { namespace core { class IFilter; }}}
#include "rw/audio/core/IFilter.h"
// Generated from App1.pdb TPI stream - type_index=0x9e21, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class DelayFilter : public rw::audio::core::IFilter
            {
            public:
                static const float MAX_FEEDBACK_MAGNITUDE;  // static const/member (value not captured)
                DelayFilter();
                void InitFuncs();
                void SetFeedback(float);
                float GetFeedback();
            private:
                static void DelayFilterApplyFunc(rw::audio::core::IFilter *, int, rw::audio::core::IFilter::FilterOutputMode, int, rw::audio::core::IFilter::LocationParams *);
                static void DelayFilterResetFunc(rw::audio::core::IFilter *);
                float mCurFeedback;  // 0x10
                float mOldFeedback;  // 0x14
            public:
                ~DelayFilter();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(DelayFilter) == 0x18, "rw::audio::core::DelayFilter size mismatch vs pre-release PDB");
        }
    }
}
