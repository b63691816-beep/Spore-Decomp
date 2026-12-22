#pragma once
namespace rw { namespace audio { namespace core { class IFilter; }}}
#include "rw/audio/core/IFilter.h"
// Generated from App1.pdb TPI stream - type_index=0xa0fc, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class CombFilter : public rw::audio::core::IFilter
            {
            public:
                static const float MAX_FEEDBACK_MAGNITUDE;  // static const/member (value not captured)
                CombFilter();
                void InitFuncs();
                void SetGains(float, float, float, float);
                static void CombFilterResetFunc(rw::audio::core::IFilter *);
            private:
                static void CombFilterApplyFunc(rw::audio::core::IFilter *, int, rw::audio::core::IFilter::FilterOutputMode, int, rw::audio::core::IFilter::LocationParams *);
                float ma_1;  // 0x10
                float ma_M;  // 0x14
                float mb_MPlus1;  // 0x18
                float mScaleFactor;  // 0x1c
                float mPrev;  // 0x20
            public:
                ~CombFilter();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(CombFilter) == 0x24, "rw::audio::core::CombFilter size mismatch vs pre-release PDB");
        }
    }
}
