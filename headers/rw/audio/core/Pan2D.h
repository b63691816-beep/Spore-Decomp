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
// Generated from App1.pdb TPI stream - type_index=0x9fa7, size=0xf0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Pan2D : public rw::audio::core::PlugIn
            {
            public:
        class ConstructorParams
                {
                public:
                    float frontAngle;  // 0x0
                    float rearAngle;  // 0x4
                };
        enum Attribute {
                    ATTRIBUTE_SETAZIMUTH = 0,
                    ATTRIBUTE_SETRADIUS = 1,
                    ATTRIBUTE_SETCENTERLEVEL = 2,
                    ATTRIBUTE_SETMAINLEVEL = 3,
                    ATTRIBUTE_SETLFELEVEL = 4,
                    ATTRIBUTE_MAX = 5,
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
                static void SetDefaultFrontSpeakerAngle(float);
                static void SetDefaultRearSpeakerAngle(float);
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
                void ComputeTransform(int, float, float);
                void SpeakerConfig();
                void ComputeZeroRadiusLevels();
                void ComputeLevels();
                void RampPanOutput(rw::audio::core::SampleBuffer *, rw::audio::core::SampleBuffer *, float *);
                rw::audio::core::PlugIn::Attribute_t mAttribute[5];  // 0x28  (was [40] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
                float mPreviousAzimuth;  // 0x50
                float mPreviousRadius;  // 0x54
                float mPreviousCenterLevel;  // 0x58
                float mPreviousMainLevel;  // 0x5c
                float mPreviousLfeLevel;  // 0x60
                float mConstructorFrontAngle;  // 0x64
                float mConstructorRearAngle;  // 0x68
                float mFrontAngle;  // 0x6c
                float mRearAngle;  // 0x70
                float mFrontProjection;  // 0x74
                float mRearProjection;  // 0x78
                float mXform[8][16][64];  // 0x7c
                float mR0Level[6];  // 0xbc  (was [24] in PDB dump: dim was bytes, sizeof(float)=4)
                float mLevel[6];  // 0xd4  (was [24] in PDB dump: dim was bytes, sizeof(float)=4)
                unsigned char mConstructorPresent;  // 0xec
            public:
                Pan2D(const rw::audio::core::Pan2D *);
                Pan2D();
                virtual ~Pan2D();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Pan2D) == 0xf0, "rw::audio::core::Pan2D size mismatch vs pre-release PDB");
        }
    }
}
