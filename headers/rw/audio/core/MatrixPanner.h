#pragma once
#include "rw/audio/core/Command.h"
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
#include "rw/audio/core/ParameterDescRunTime.h"
#include "rw/audio/core/ParameterDescToolSide.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include "rw/audio/core/PlugInDescToolSide.h"
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
namespace rw { namespace audio { namespace core { class SampleBuffer; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0x9eda, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class MatrixPanner : public rw::audio::core::PlugIn
            {
            public:
        enum Attribute {
                    ATTRIBUTE_SETGAIN_FRONTLEFT = 0,
                    ATTRIBUTE_SETGAIN_CENTER = 1,
                    ATTRIBUTE_SETGAIN_FRONTRIGHT = 2,
                    ATTRIBUTE_SETGAIN_REARLEFT = 3,
                    ATTRIBUTE_SETGAIN_REARRIGHT = 4,
                    ATTRIBUTE_SETGAIN_LFE = 5,
                    ATTRIBUTE_MAX = 6,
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
                static unsigned char sConfigChannelMap[6][18];  // static const/member (value not captured)
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
            public:
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
            private:
                void RampPanOutput(rw::audio::core::SampleBuffer *, rw::audio::core::SampleBuffer *);
                rw::audio::core::PlugIn::Attribute_t mAttribute[6];  // 0x28  (was [48] in PDB dump: dim was bytes, sizeof(Attribute_t)=8)
                float mGain[6];  // 0x58  (was [24] in PDB dump: dim was bytes, sizeof(float)=4)
                unsigned char mConfigChannelMapIndex;  // 0x70
            public:
                MatrixPanner(const rw::audio::core::MatrixPanner *);
                MatrixPanner();
                virtual ~MatrixPanner();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(MatrixPanner) == 0x78, "rw::audio::core::MatrixPanner size mismatch vs pre-release PDB");
        }
    }
}
