#pragma once
#include "rw/audio/core/Command.h"
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
#include "rw/audio/core/ParameterDescRunTime.h"
#include "rw/audio/core/ParameterDescToolSide.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include "rw/audio/core/PlugInDescToolSide.h"
#include "rw/audio/core/Iir2.h"
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0xa06b, size=0xc8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Iir2;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class PeakingIir2 : public rw::audio::core::PlugIn
            {
            public:
        enum FilterState {
                    FILTERSTATE_OFF = 0,
                    FILTERSTATE_ON = 1,
                    NUM_STATES = 2,
                };
        enum Attribute {
                    ATTRIBUTE_SETFREQUENCY = 0,
                    ATTRIBUTE_SETGAIN = 1,
                    ATTRIBUTE_SETQ = 2,
                    ATTRIBUTE_MAX = 3,
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
            private:
                static rw::audio::core::PlugInDescRunTime sPlugInDescRunTime;  // static const/member (value not captured)
                static rw::audio::core::ChannelMapPair sChannelMaps[0];  // static const/member (value not captured)
                static rw::audio::core::PlugInDescToolSide sPlugInDescToolSide;  // static const/member (value not captured)
                static rw::audio::core::ParameterDescRunTime sParameterDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::ParameterDescToolSide sParameterDescToolSide[0];  // static const/member (value not captured)
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
            public:
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
            private:
                void CalculateFilterCoefficients(float, float, float);
                static const int PEAKING_INIT_FREQUENCY;  // static const/member (value not captured)
                static const unsigned char PEAKING_INIT_GAIN;  // static const/member (value not captured)
                static const unsigned char PEAKING_INIT_Q;  // static const/member (value not captured)
                static const unsigned char FILTER_ORDER;  // static const/member (value not captured)
                rw::audio::core::PlugIn::Attribute_t mAttribute[3];  // 0x28  (was [24] in PDB dump: dim was bytes, sizeof(Attribute_t)=8)
                rw::audio::core::Iir2 mIir2[6];  // 0x40  (was [96] in PDB dump: dim was bytes, sizeof(rw::audio::core::Iir2)=16)
                rw::audio::core::PeakingIir2::FilterState mFilterState;  // 0xa0
                rw::audio::core::Iir2::FilterCoefficients mCoefficients;  // 0xa4
                float mLastNormalizedFrequency;  // 0xb8
                float mLastGain;  // 0xbc
                float mLastQ;  // 0xc0
            public:
                PeakingIir2(const rw::audio::core::PeakingIir2 *);
                PeakingIir2();
                virtual ~PeakingIir2();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(PeakingIir2) == 0xc8, "rw::audio::core::PeakingIir2 size mismatch vs pre-release PDB");
        }
    }
}
