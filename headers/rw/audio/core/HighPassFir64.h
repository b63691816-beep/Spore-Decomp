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
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0x5f052, size=0xc0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class HighPassFir64 : public rw::audio::core::PlugIn
            {
            public:
        enum Attribute {
                    ATTRIBUTE_SETFREQUENCY = 0,
                    ATTRIBUTE_MAX = 1,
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
                void CalculateFilterCoefficients(float);
                static const unsigned char HIGHPASS_INIT_FREQUENCY;  // static const/member (value not captured)
                static const unsigned char FILTER_ORDER;  // static const/member (value not captured)
                static const unsigned char FILTER_SIZE;  // static const/member (value not captured)
                rw::audio::core::PlugIn::Attribute_t mAttribute[1];  // 0x28  (was [8] in PDB dump: dim was bytes, sizeof(Attribute_t)=8)
                float mCoefficients[33];  // 0x30  (was [132] in PDB dump: dim was bytes, sizeof(float)=4)
                float mLastNormalizedFrequency;  // 0xb4
                unsigned short mFir64Offset;  // 0xb8
            public:
                HighPassFir64(const rw::audio::core::HighPassFir64 *);
                HighPassFir64();
                virtual ~HighPassFir64();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(HighPassFir64) == 0xc0, "rw::audio::core::HighPassFir64 size mismatch vs pre-release PDB");
        }
    }
}
