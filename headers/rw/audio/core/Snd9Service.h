#pragma once
#include "rw/audio/core/Collection.h"
#include "rw/audio/core/Command.h"
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include "rw/audio/core/PlugInDescToolSide.h"
#include "rw/audio/core/TimerHandle.h"
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0x5ede5, size=0x6c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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
            class Snd9Service : public rw::audio::core::PlugIn
            {
            public:
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
                Snd9Service(const rw::audio::core::Snd9Service *);
                Snd9Service();
            private:
                static rw::audio::core::PlugInDescRunTime sPlugInDescRunTime;  // static const/member (value not captured)
                static rw::audio::core::ChannelMapPair sChannelMaps[0];  // static const/member (value not captured)
                static rw::audio::core::PlugInDescToolSide sPlugInDescToolSide;  // static const/member (value not captured)
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
            public:
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
            private:
                virtual void ReleaseEvent();
                virtual unsigned int GetPpuTicksEvent();
                static void RwacTimerClient(void *, float);
                void UpdateSnd9SampleRate(float);
                static const unsigned char OUTPUT_CHANNELS;  // static const/member (value not captured)
                static const unsigned short MIXBUFSIZE;  // static const/member (value not captured)
                rw::audio::core::TimerHandle mTimerHandle;  // 0x24
                float * mpMixBufStart;  // 0x3c
                float * mpMixBuf[6];  // 0x40  (was [24] in PDB dump: dim was bytes, sizeof(float *)=4)
                float mSampleRate;  // 0x58
                int mTimerTick;  // 0x5c
                int mTimerSamplesMixed;  // 0x60
                int mSamplesToTimer;  // 0x64
                unsigned char mTimerAdded;  // 0x68
            public:
                virtual ~Snd9Service();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Snd9Service) == 0x6c, "rw::audio::core::Snd9Service size mismatch vs pre-release PDB");
        }
    }
}
