#pragma once
#include "rw/audio/core/Collection.h"
#include "rw/audio/core/Command.h"
namespace rw { namespace audio { namespace core { class Packet; }}}
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
#include "rw/audio/core/EnumDesc.h"
#include "rw/audio/core/EnumMemberDesc.h"
#include "rw/audio/core/EventDescRunTime.h"
#include "rw/audio/core/EventDescToolSide.h"
#include "rw/audio/core/ParameterDescRunTime.h"
#include "rw/audio/core/ParameterDescToolSide.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include "rw/audio/core/PlugInDescToolSide.h"
#include "rw/audio/core/PacketQueue.h"
#include "rw/audio/core/TimerHandle.h"
namespace rw { namespace audio { namespace core { class Command; }}}
namespace rw { namespace audio { namespace core { class DecoderRegistry; }}}
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0x9f7e, size=0x170
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Decoder;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class PacketQueue;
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
            class PacketPlayer : public rw::audio::core::PlugIn
            {
            public:
        class SubmitParams
                {
                public:
                    rw::audio::core::Packet * packet;  // 0x0
                };
        class SubmitCommand : public rw::audio::core::Command
                {
                public:
                    rw::audio::core::Packet * packet;  // 0x8
                };
        enum RequestState {
                    REQUESTSTATE_FREE = 0,
                    REQUESTSTATE_QUEUED = 1,
                    REQUESTSTATE_FEEDING = 2,
                    REQUESTSTATE_FEEDCOMPLETE = 3,
                    REQUESTSTATE_COMPLETE = 4,
                };
        class RequestExternal
                {
                public:
                    int numSamplesFed;  // 0x0
                    unsigned char codec;  // 0x4
                    unsigned char feedSlotLatest;  // 0x5
                };
        class PlayRequestInfo
                {
                public:
                    rw::audio::core::Decoder * pDecoder;  // 0x0
                    float sampleRate;  // 0x4
                    unsigned short decoderInstanceSize;  // 0x8
                    unsigned char state;  // 0xa
                    unsigned char numChannels;  // 0xb
                    unsigned char sampleFormat;  // 0xc
                };
        class PlayParams
                {
                public:
                    float sampleFormat;  // 0x0
                    float sampleRate;  // 0x4
                    float numChannels;  // 0x8
                };
        class PlayFeedDesc
                {
                public:
                    rw::audio::core::Packet * pPacket;  // 0x0
                    int packetSamplesPlayed;  // 0x4
                    unsigned char decoderRequestHandle;  // 0x8
                    unsigned char feedState;  // 0x9
                };
        class PlayCommand : public rw::audio::core::Command
                {
                public:
                    float sampleFormat;  // 0x8
                    float sampleRate;  // 0xc
                    float numChannels;  // 0x10
                };
        class IsPacketDoneParams
                {
                public:
                    rw::audio::core::Packet * packet;  // 0x0
                    float isPacketDone;  // 0x4
                };
        enum Format {
                    FORMAT_16BIT_INT_LE = 0,
                    FORMAT_MAX = 1,
                };
        enum FeedState {
                    FEEDSTATE_FREE = 0,
                    FEEDSTATE_FED = 1,
                    FEEDSTATE_DECODECOMPLETED = 2,
                };
        enum EventId {
                    EVENT_PLAY = 0,
                    EVENT_STOP = 1,
                    EVENT_SUBMIT = 2,
                    EVENT_ISPACKETDONE = 3,
                    EVENT_MAX_ = 4,
                };
        enum DecoderReset {
                    DONT_RESET_DECODER = 0,
                    RESET_DECODER = 1,
                };
        class DecoderIndexToGuidDesc
                {
                public:
                    unsigned int guid;  // 0x0
                    const char * pName;  // 0x4
                };
        enum Boolean {
                    BOOLEAN_FALSE = 0,
                    BOOLEAN_TRUE = 1,
                    BOOLEAN_MAX = 2,
                };
        enum Attribute {
                    ATTRIBUTE_GETTIMEPLAYED = 0,
                    ATTRIBUTE_MAX = 1,
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
            private:
                static void RwacTimerClient(void *, float);
                static rw::audio::core::PlugInDescRunTime sPlugInDescRunTime;  // static const/member (value not captured)
                static rw::audio::core::ChannelMapPair sChannelMaps[0];  // static const/member (value not captured)
                static rw::audio::core::PlugInDescToolSide sPlugInDescToolSide;  // static const/member (value not captured)
                static rw::audio::core::ParameterDescRunTime sParameterDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::ParameterDescToolSide sParameterDescToolSide[0];  // static const/member (value not captured)
                static rw::audio::core::EventDescRunTime sEventDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::EventDescToolSide sEventDescToolSide[0];  // static const/member (value not captured)
                static rw::audio::core::EnumMemberDesc sBooleanEnumMemberDesc[0];  // static const/member (value not captured)
                static rw::audio::core::EnumDesc sBooleanEnumDesc;  // static const/member (value not captured)
                static rw::audio::core::EnumMemberDesc sFormatEnumMemberDesc[0];  // static const/member (value not captured)
                static rw::audio::core::EnumDesc sFormatEnumDesc;  // static const/member (value not captured)
                static const unsigned char MAX_DECODERFEEDS;  // static const/member (value not captured)
                static const rw::audio::core::PacketPlayer::DecoderIndexToGuidDesc sDecoderGuidLut[0];  // static const/member (value not captured)
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
            public:
                static int PreProcess(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8, int);
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
                PacketPlayer(const rw::audio::core::PacketPlayer *);
                PacketPlayer();
            private:
                virtual void ReleaseEvent();
                virtual void EventEvent(int, void *);
                virtual unsigned int GetPpuTicksEvent();
                static int PlayHandler(rw::audio::core::Command *);
                static int StopHandler(rw::audio::core::Command *);
                static int SubmitHandler(rw::audio::core::Command *);
                float * GetDeclickBuffer();
                void * GetDecoderHandle(rw::audio::core::DecoderRegistry *, int);
                bool8 SubmitNextPacket(rw::audio::core::PacketPlayer::DecoderReset);
                bool8 StartPlaying();
                rw::audio::core::BufferStatus Declick(rw::audio::core::Mixer *);
                static bool8 IsPlaying(unsigned char);
                void FeedCleanup();
                bool8 GetFeedSlot(int *);
                rw::audio::core::PlugIn::Attribute_t mAttribute[1];  // 0x28  (was [8] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
                rw::audio::core::TimerHandle mTimerHandle;  // 0x30
                rw::audio::core::PacketPlayer::RequestExternal * mpRequestExternal;  // 0x48
                rw::audio::core::PacketPlayer::PlayFeedDesc mFeedDesc[20];  // 0x4c  (was [240] in PDB dump: dim was bytes, sizeof(PlayFeedDesc)=12)
                rw::audio::core::Decoder * mpLoadedDecoder;  // 0x13c
                rw::audio::core::PacketQueue mSubmittedPackets;  // 0x140
                rw::audio::core::PacketPlayer::PlayRequestInfo mPlayRequestInfo;  // 0x148
                int mCurrentSamplesPlayed;  // 0x158
                float mPreviousSampleRate;  // 0x15c
                unsigned short mSamplesRequested;  // 0x160
                unsigned short mDeclickBufferOffset;  // 0x162
                unsigned char mMaxChannels;  // 0x164
                unsigned char mDcOffsetsGathered;  // 0x165
                unsigned char mNumDeclickSamples;  // 0x166
                unsigned char mNextFeedSlotToFill;  // 0x167
                unsigned char mNextFeedSlotToFree;  // 0x168
                unsigned char mTimerAdded;  // 0x169
            public:
                virtual ~PacketPlayer();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(PacketPlayer) == 0x170, "rw::audio::core::PacketPlayer size mismatch vs pre-release PDB");
        }
    }
}
