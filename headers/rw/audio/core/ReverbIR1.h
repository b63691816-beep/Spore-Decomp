#pragma once
#include "rw/audio/core/Command.h"
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
#include "rw/audio/core/EventDescRunTime.h"
#include "rw/audio/core/EventDescToolSide.h"
#include "rw/audio/core/ParameterDescRunTime.h"
#include "rw/audio/core/ParameterDescToolSide.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include "rw/audio/core/PlugInDescToolSide.h"
#include "rw/audio/core/FastFirEngine.h"
namespace rw { namespace audio { namespace core { class Command; }}}
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0xa0ec, size=0xec
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class FastFirEngine;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class ReverbIR1 : public rw::audio::core::PlugIn
            {
            public:
        class ReverbParams
                {
                public:
                    void * pReverbIRFile;  // 0x0
                };
        class Request
                {
                public:
                    void * pReverbIRFile;  // 0x0
                };
        enum FilterState {
                    FILTERSTATE_OFF = 0,
                    FILTERSTATE_ON = 1,
                    NUM_STATES = 2,
                };
        class FilterInfo
                {
                public:
                    int id;  // 0x0
                    int version;  // 0x4
                    int numChannels;  // 0x8
                    int numSamplesPerChannel;  // 0xc
                    int sampleRate;  // 0x10
                    int samplesPerBlock;  // 0x14
                    int samplesPerBlockRetained;  // 0x18
                    int samplesPerFFTRetained;  // 0x1c
                    int bigEndian;  // 0x20
                    short * pFilter;  // 0x24
                };
        enum EventId {
                    EVENT_APPLYREVERB = 0,
                    EVENT_STOPREVERB = 1,
                };
        class ApplyReverbCommand : public rw::audio::core::Command
                {
                public:
                    void * pReverbIRFile;  // 0x8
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
                static rw::audio::core::EventDescRunTime sEventDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::EventDescToolSide sEventDescToolSide[0];  // static const/member (value not captured)
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
            public:
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
            private:
                virtual void EventEvent(int, void *);
                void Configure(int);
                static int ApplyReverbHandler(rw::audio::core::Command *);
                static int StopReverbHandler(rw::audio::core::Command *);
                static const unsigned char MAX_NUMBER_OF_FASTFIRS;  // static const/member (value not captured)
                rw::audio::core::ReverbIR1::Request mRequest;  // 0x24
                rw::audio::core::ReverbIR1::FilterInfo mFilter[1];  // 0x28  (was [40] in PDB dump: dim was bytes, sizeof(FilterInfo)=40)
                rw::audio::core::FastFirEngine mFastFirEngine[1];  // 0x50  (was [148] in PDB dump: dim was bytes, sizeof(rw::audio::core::FastFirEngine)=148)
                int * mpFilterBigEndianField;  // 0xe4
                rw::audio::core::ReverbIR1::FilterState mFilterState;  // 0xe8
            public:
                ReverbIR1(const rw::audio::core::ReverbIR1 *);
                ReverbIR1();
                virtual ~ReverbIR1();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ReverbIR1) == 0xec, "rw::audio::core::ReverbIR1 size mismatch vs pre-release PDB");
        }
    }
}
