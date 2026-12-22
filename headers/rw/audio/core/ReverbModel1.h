#pragma once
#include "rw/audio/core/Collection.h"
#include "rw/audio/core/Command.h"
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
#include "rw/audio/core/ParameterDescRunTime.h"
#include "rw/audio/core/ParameterDescToolSide.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include "rw/audio/core/PlugInDescToolSide.h"
#include "rw/audio/core/AllPassFilter.h"
#include "rw/audio/core/CombFilter.h"
#include "rw/audio/core/DelayLine.h"
#include "rw/audio/core/TimerHandle.h"
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
namespace rw { namespace audio { namespace core { class System; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0xa12a, size=0x440
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class AllPassFilter;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class CombFilter;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class DelayLine;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class TimerHandle;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class ReverbModel1 : public rw::audio::core::PlugIn
            {
            public:
        enum Attribute {
                    ATTRIBUTE_SETREVERBTIME = 0,
                    ATTRIBUTE_SETSPACESIZE = 1,
                    ATTRIBUTE_SETBRIGHTNESS = 2,
                    ATTRIBUTE_MAX = 3,
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
                ReverbModel1(const rw::audio::core::ReverbModel1 *);
                ReverbModel1();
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
                virtual void ReleaseEvent();
                virtual unsigned int GetPpuTicksEvent();
                static void RwacTimerClient(void *, float);
                static int CalculateNumAllPasses(int);
                int ConfigureModel(rw::audio::core::System *);
                int CalculateCombDistances(float *, float *);
                int CalculateCombDelays(const float *, int *, float);
                int CalculateG1Values(float *, float);
                int CalculateG2Values(float *);
                void UpdateLatencyAndDecay();
                static const unsigned short NUM_PRIMES_TO_14000;  // static const/member (value not captured)
                static const unsigned char NUMBER_OF_COMBS;  // static const/member (value not captured)
                static const unsigned char COMBBUFFEREXCESS;  // static const/member (value not captured)
                static const unsigned char ALLPASSEXCESS;  // static const/member (value not captured)
                static const float mPrimesTo14000[6608];  // static const/member (value not captured)
                static const float G1_SAMPLERATES[12];  // static const/member (value not captured)
                static const float mG1Values[36][72][216];  // static const/member (value not captured)
                static const float SPEED_OF_SOUND;  // static const/member (value not captured)
                static const float ALLPASSGAIN_BASE;  // static const/member (value not captured)
                static const float ALLPASSDELAY_BASE;  // static const/member (value not captured)
                static const float ALLPASS_SPREAD_FACTOR;  // static const/member (value not captured)
                static const unsigned char MAX_NUMBER_OF_ALLPASSES;  // static const/member (value not captured)
                rw::audio::core::PlugIn::Attribute_t mAttribute[3];  // 0x28  (was [24] in PDB dump: dim was bytes, sizeof(Attribute_t)=8)
                rw::audio::core::AllPassFilter mAllPassFilters[3];  // 0x40  (was [72] in PDB dump: dim was bytes, sizeof(rw::audio::core::AllPassFilter)=24)
                rw::audio::core::DelayLine mAllPassDelayLines[3];  // 0x88  (was [180] in PDB dump: dim was bytes, sizeof(rw::audio::core::DelayLine)=60)
                rw::audio::core::TimerHandle mTimerHandle;  // 0x13c
                float mLastSampleRate;  // 0x154
                float mLastReverbTime;  // 0x158
                float mLastSpaceSize;  // 0x15c
                float mLastBrightness;  // 0x160
                float mCombDistances[6];  // 0x164  (was [24] in PDB dump: dim was bytes, sizeof(float)=4)
                int mCombDelays[6];  // 0x17c  (was [24] in PDB dump: dim was bytes, sizeof(int)=4)
                int mMaxCombDelays[6];  // 0x194  (was [24] in PDB dump: dim was bytes, sizeof(int)=4)
                float mCombG1Values[6];  // 0x1ac  (was [24] in PDB dump: dim was bytes, sizeof(float)=4)
                float mCombG2Values[6];  // 0x1c4  (was [24] in PDB dump: dim was bytes, sizeof(float)=4)
                rw::audio::core::CombFilter mCombFilter[6];  // 0x1dc  (was [216] in PDB dump: dim was bytes, sizeof(rw::audio::core::CombFilter)=36)
                rw::audio::core::DelayLine mCombDelayLine[6];  // 0x2b4  (was [360] in PDB dump: dim was bytes, sizeof(rw::audio::core::DelayLine)=60)
                float mAllPassGains[3];  // 0x41c  (was [12] in PDB dump: dim was bytes, sizeof(float)=4)
                int mAllPassDelays[3];  // 0x428  (was [12] in PDB dump: dim was bytes, sizeof(int)=4)
                float mPerAllPassScaleFactor;  // 0x434
                unsigned char mAllpassesInitialized;  // 0x438
                unsigned char mNumAllpasses;  // 0x439
                unsigned char mTimerAdded;  // 0x43a
            public:
                virtual ~ReverbModel1();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ReverbModel1) == 0x440, "rw::audio::core::ReverbModel1 size mismatch vs pre-release PDB");
        }
    }
}
