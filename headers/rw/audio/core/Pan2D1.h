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
// Generated from App1.pdb TPI stream - type_index=0x9fcd, size=0x1b8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Pan2D1 : public rw::audio::core::PlugIn
            {
            public:
        class Speaker
                {
                public:
                    void Set(float);
                    float x;  // 0x0
                    float y;  // 0x4
                };
        enum NormalizationMode {
                    NORMALIZATIONMODE_UNIT = 0,
                    NORMALIZATIONMODE_NUM_INPUT_CHANNELS = 1,
                    NORMALIZATIONMODE_SQRT_NUM_INPUT_CHANNELS = 2,
                    NORMALIZATIONMODE_MAX = 3,
                };
        class Emitter
                {
                public:
                    void Set(float, float);
                    void ComputeAngle();
                    float x;  // 0x0
                    float y;  // 0x4
                    float dist;  // 0x8
                    float angle;  // 0xc
                };
        class ConstructorParams
                {
                public:
                    float frontAngle;  // 0x0
                    float rearAngle;  // 0x4
                    float normalizationMode;  // 0x8
                };
        enum Attribute {
                    ATTRIBUTE_SETPANANGLE = 0,
                    ATTRIBUTE_SETPANDISTANCE = 1,
                    ATTRIBUTE_SETPANSIZE = 2,
                    ATTRIBUTE_SETPANTWIST = 3,
                    ATTRIBUTE_SETCENTERLEVEL = 4,
                    ATTRIBUTE_SETMAINLEVEL = 5,
                    ATTRIBUTE_SETLFELEVEL = 6,
                    ATTRIBUTE_MAX = 7,
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
                static void SetDefaultFrontSpeakerAngle(float);
                static void SetDefaultRearSpeakerAngle(float);
                static void SetDefaultNormalizationMode(float);
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
            private:
                static rw::audio::core::PlugInDescRunTime sPlugInDescRunTime;  // static const/member (value not captured)
                static rw::audio::core::ChannelMapPair sChannelMaps[0];  // static const/member (value not captured)
                static rw::audio::core::PlugInDescToolSide sPlugInDescToolSide;  // static const/member (value not captured)
                static rw::audio::core::ParameterDescRunTime sParameterDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::ParameterDescToolSide sParameterDescToolSide[0];  // static const/member (value not captured)
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
                void ComputeTransform(float (*)[8], rw::audio::core::Pan2D1::Speaker *, rw::audio::core::Pan2D1::Speaker *);
                void SpeakerConfig();
                void EmitterConfig();
                void ComputeInteriorTerm(int);
                void ComputePerimeterTerm(int);
                void ComputeLevels();
                void RampPanOutput(rw::audio::core::SampleBuffer *, rw::audio::core::SampleBuffer *, float (*)[20], float);
                void PanOutput(rw::audio::core::SampleBuffer *, rw::audio::core::SampleBuffer *);
                rw::audio::core::PlugIn::Attribute_t mAttribute[7];  // 0x28  (was [56] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
                float mPreviousPanAngle;  // 0x60
                float mPreviousPanDistance;  // 0x64
                float mPreviousPanSize;  // 0x68
                float mPreviousPanTwist;  // 0x6c
                float mPreviousCenterLevel;  // 0x70
                float mPreviousMainLevel;  // 0x74
                float mPreviousLfeLevel;  // 0x78
                static float mDefaultConstructorFrontAngle;  // static const/member (value not captured)
                static float mDefaultConstructorRearAngle;  // static const/member (value not captured)
                static float mDefaultConstructorNormMode;  // static const/member (value not captured)
                float mConstructorFrontAngle;  // 0x7c
                float mConstructorRearAngle;  // 0x80
                float mNormalizationFactor;  // 0x84
                float mFrontProjection;  // 0x88
                float mFrontXForm[4];  // 0x8c  (was [8][16] in PDB dump: 2nd dim was bytes; real size 0x10)
                float mRightXForm[4];  // 0x9c  (was [8][16] in PDB dump: 2nd dim was bytes; real size 0x10)
                float mRearXForm[4];  // 0xac  (was [8][16] in PDB dump: 2nd dim was bytes; real size 0x10)
                float mLeftXForm[4];  // 0xbc  (was [8][16] in PDB dump: 2nd dim was bytes; real size 0x10)
                int mNumEmitters;  // 0xcc
                int mNumSpeakers;  // 0xd0
                float mLevel[25];  // 0xd4  (was [20][100] in PDB dump: 2nd dim was bytes; real size 0x64)
                float mLFELevel;  // 0x138
                rw::audio::core::Pan2D1::Speaker mSpeakers[5];  // 0x13c  (was [40] in PDB dump: dim was bytes, sizeof(Speaker)=8)
                rw::audio::core::Pan2D1::Emitter mEmitters[80];  // 0x164
            public:
                Pan2D1(const rw::audio::core::Pan2D1 *);
                Pan2D1();
                virtual ~Pan2D1();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Pan2D1) == 0x1b8, "rw::audio::core::Pan2D1 size mismatch vs pre-release PDB");
        }
    }
}
