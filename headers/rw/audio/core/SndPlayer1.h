#pragma once
#include "rw/audio/core/Collection.h"
#include "rw/audio/core/Command.h"
#include "rw/core/filesys/Stream.h"
namespace rw { namespace audio { namespace core { class StreamPool; }}}
namespace rw { namespace core { namespace filesys { class Stream; }}}
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
#include "rw/audio/core/EventDescRunTime.h"
#include "rw/audio/core/EventDescToolSide.h"
#include "rw/audio/core/ParameterDescRunTime.h"
#include "rw/audio/core/ParameterDescToolSide.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include "rw/audio/core/PlugInDescToolSide.h"
#include "rw/audio/core/TimerHandle.h"
namespace rw { namespace audio { namespace core { class Command; }}}
namespace rw { namespace audio { namespace core { class DecoderRegistry; }}}
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0xa20d, size=0x1d0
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
            class TimerHandle;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class SndPlayer1 : public rw::audio::core::PlugIn
            {
            public:
        class SndPlayer1FeedDesc
                {
                public:
                    rw::core::filesys::Stream::ChunkInfo * pChunkInfo;  // 0x0
                    rw::core::filesys::Stream * pRwCoreStream;  // 0x4
                    int chunkSamplesPlayed;  // 0x8
                    unsigned char decoderRequestHandle;  // 0xc
                    unsigned char feedState;  // 0xd
                    unsigned char requestIndex;  // 0xe
                };
        enum RequestState {
                    REQUESTSTATE_FREE = 0,
                    REQUESTSTATE_QUEUED = 1,
                    REQUESTSTATE_FEEDING = 2,
                    REQUESTSTATE_FEEDCOMPLETE = 3,
                    REQUESTSTATE_COMPLETE = 4,
                };
        class RequestInternal
                {
                public:
                    double startTime;  // 0x0
                    rw::audio::core::Decoder * pDecoder;  // 0x8
                    float requestHandle;  // 0xc
                    float sampleRate;  // 0x10
                    int numSamples;  // 0x14
                    int loopStart;  // 0x18
                    int playerSkipRemaining;  // 0x1c
                    int decoderSkip;  // 0x20
                    int streamSkip;  // 0x24
                    unsigned short decoderInstanceSize;  // 0x28
                    unsigned char state;  // 0x2a
                    unsigned char numChannels;  // 0x2b
                };
        class RequestExternal
                {
                public:
                    double streamFileOffset;  // 0x0
                    char * pSampleData;  // 0x8
                    int loopStartStreamOffset;  // 0xc
                    int gigaSamplesInRam;  // 0x10
                    int numSamplesFed;  // 0x14
                    int numBytesFed;  // 0x18
                    char * pStreamLoopFileName;  // 0x1c
                    rw::audio::core::StreamPool * pStreamPool;  // 0x20
                    void * streamHandle;  // 0x24
                    rw::core::filesys::Stream * pRwCoreStream;  // 0x28
                    int streamerRequestId;  // 0x2c
                    char * pNextChunk;  // 0x30
                    char * pLoopStartChunk;  // 0x34
                    void * pSeekData;  // 0x38
                    int playerSkip;  // 0x3c
                    unsigned int seekChunkOffset;  // 0x40
                    int seekDataVersion;  // 0x44
                    unsigned char codec;  // 0x48
                    unsigned char playType;  // 0x49
                    unsigned char feedSlotLatest;  // 0x4a
                    unsigned char expelMode;  // 0x4b
                    bool8 seekChunkIsNewFeed;  // 0x4c
                };
        class PlayParams1
                {
                public:
                    double startTime;  // 0x0
                    double streamFileOffset;  // 0x8
                    double seekTime;  // 0x10
                    const char * pStreamFilePath;  // 0x18
                    void * pRamData;  // 0x1c
                    void * pSeekTable;  // 0x20
                    unsigned int streamPoolGuid;  // 0x24
                    float expelMode;  // 0x28
                    float requestHandle;  // 0x2c
                };
        class PlayParams
                {
                public:
                    double startTime;  // 0x0
                    double streamFileOffset;  // 0x8
                    const char * pStreamFilePath;  // 0x10
                    void * pRamData;  // 0x14
                    unsigned int streamPoolGuid;  // 0x18
                    float expelMode;  // 0x1c
                    float requestHandle;  // 0x20
                };
        class PlayCommand : public rw::audio::core::Command
                {
                public:
                    double startTime;  // 0x8
                    double streamFileOffset;  // 0x10
                    double seekTime;  // 0x18
                    unsigned int streamPoolGuid;  // 0x20
                    void * pRamData;  // 0x24
                    void * pSeekTable;  // 0x28
                    unsigned short sizeOfCommand;  // 0x2c
                    unsigned char expelMode;  // 0x2e
                    char pad;  // 0x2f
                    float requestHandle;  // 0x30
                };
        class ModifyStartTimeParams
                {
                public:
                    double newStartTime;  // 0x0
                    float requestHandle;  // 0x8
                };
        class ModifyStartTimeCommand : public rw::audio::core::Command
                {
                public:
                    double startTime;  // 0x8
                    float requestHandle;  // 0x10
                };
        class IsRequestDoneParams
                {
                public:
                    float requestHandle;  // 0x0
                    float isRequestDone;  // 0x4
                };
        class GetRequestBufferedParams
                {
                public:
                    float requestHandle;  // 0x0
                    float streamBytesBuffered;  // 0x4
                    float isFullyBuffered;  // 0x8
                };
        class FileInfo
                {
                public:
                    unsigned char numChannels;  // 0x0
                    int sampleRate;  // 0x4
                    int numSamples;  // 0x8
                };
        enum FeedState {
                    FEEDSTATE_FREE = 0,
                    FEEDSTATE_FED = 1,
                    FEEDSTATE_DECODECOMPLETED = 2,
                };
        enum ExpelMode {
                    EXPELMODE_LIVE = 0,
                    EXPELMODE_DIE = 1,
                    EXPELMODE_MAX = 2,
                };
        enum EventId {
                    EVENT_PLAY = 0,
                    EVENT_STOP = 1,
                    EVENT_ISREQUESTDONE = 2,
                    EVENT_GETREQUESTBUFFERED = 3,
                    EVENT_MODIFYSTARTTIME = 4,
                    EVENT_PLAY1 = 5,
                };
        class DecoderIndexToGuidDesc
                {
                public:
                    unsigned int guid;  // 0x0
                    const char * pName;  // 0x4
                };
        class ConstructorParams
                {
                public:
                    float maxRequests;  // 0x0
                };
        enum Boolean {
                    BOOLEAN_FALSE = 0,
                    BOOLEAN_TRUE = 1,
                    BOOLEAN_MAX = 2,
                };
        enum Attribute {
                    ATTRIBUTE_GETCURRENTREQUEST = 0,
                    ATTRIBUTE_GETSAMPLEPOSITION = 1,
                    ATTRIBUTE_GETSAMPLELENGTH = 2,
                    ATTRIBUTE_MAX = 3,
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
                static void GetFileInfo(void *, rw::audio::core::SndPlayer1::FileInfo *);
                SndPlayer1(const rw::audio::core::SndPlayer1 *);
                SndPlayer1();
            private:
                static void RwacTimerClient(void *, float);
                static rw::audio::core::PlugInDescRunTime sPlugInDescRunTime;  // static const/member (value not captured)
                static rw::audio::core::ChannelMapPair sChannelMaps[0];  // static const/member (value not captured)
                static rw::audio::core::PlugInDescToolSide sPlugInDescToolSide;  // static const/member (value not captured)
                static rw::audio::core::ParameterDescRunTime sParameterDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::ParameterDescToolSide sParameterDescToolSide[0];  // static const/member (value not captured)
                static rw::audio::core::EventDescRunTime sEventDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::EventDescToolSide sEventDescToolSide[0];  // static const/member (value not captured)
                static const int MAX_REQUEST_HANDLE_VALUE;  // static const/member (value not captured)
                static const unsigned char MAX_DECODERFEEDS;  // static const/member (value not captured)
                static const rw::audio::core::SndPlayer1::DecoderIndexToGuidDesc sDecoderGuidLut[0];  // static const/member (value not captured)
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
            public:
                static int PreProcess(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8, int);
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
            private:
                virtual void ReleaseEvent();
                virtual void EventEvent(int, void *);
                virtual unsigned int GetPpuTicksEvent();
                static int PlayHandler(rw::audio::core::Command *);
                static int StopHandler(rw::audio::core::Command *);
                static int ModifyStartTimeHandler(rw::audio::core::Command *);
                static rw::core::filesys::Stream::ParseReturnValue SndPlayer1ChunkParser(void *, unsigned int, int, void *, bool8 (__near_c *)(void *, void *), void *, unsigned int *);
                static void StreamLostCallback(void *);
                rw::audio::core::SndPlayer1::RequestInternal * GetRequestInternal(unsigned int);
                float * GetDeclickBuffer();
                void * GetDecoderHandle(rw::audio::core::DecoderRegistry *, int);
                bool8 StreamNextChunk(unsigned int, bool8, bool8);
                char * SubmitChunk(char *, unsigned int, bool8, bool8);
                void UnpackHeader(unsigned int, void *);
                bool8 HandleLoopStart(unsigned int);
                bool8 HandleSampleEnd(unsigned int, bool8 *);
                bool8 StartRequest(unsigned int);
                void RemoveRequest(unsigned int);
                void SetSeekData(unsigned int, void *, int);
                rw::audio::core::BufferStatus Declick(rw::audio::core::Mixer *);
                bool8 WaitForStartTime(rw::audio::core::Mixer *, double, unsigned int *);
                bool8 IsRequestActive(unsigned char);
                void FeedCleanup();
                void RequestCleanup();
                bool8 GetFeedSlot(int *);
                void AdvanceCurrentRequest();
                rw::audio::core::PlugIn::Attribute_t mAttribute[3];  // 0x28  (was [24] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
                rw::audio::core::TimerHandle mTimerHandle;  // 0x40
                rw::audio::core::SndPlayer1::RequestExternal * mpRequestExternal;  // 0x58
                rw::audio::core::SndPlayer1::SndPlayer1FeedDesc mFeedDesc[20];  // 0x5c  (was [320] in PDB dump: dim was bytes, sizeof(SndPlayer1FeedDesc)=16)
                rw::audio::core::Decoder * mpLoadedDecoder;  // 0x19c
                float mCurrentRequestHandle;  // 0x1a0
                float mCurrentRequestSampleRate;  // 0x1a4
                int mCurrentRequestSamplesPlayed;  // 0x1a8
                int mCurrentRequestNumSamples;  // 0x1ac
                float * mpRequestHandle;  // 0x1b0
                float mLastRequestHandleProcessed;  // 0x1b4
                float mLastRequestHandleSuccessfullyProcessed;  // 0x1b8
                float mPreviousSampleRate;  // 0x1bc
                unsigned short mSamplesRequested;  // 0x1c0
                unsigned short mDeclickBufferOffset;  // 0x1c2
                unsigned short mRequestInternalOffset;  // 0x1c4
                unsigned char mMaxChannels;  // 0x1c6
                unsigned char mNextFreeRequest;  // 0x1c7
                unsigned char mNextRequestToFree;  // 0x1c8
                unsigned char mCurrentRequest;  // 0x1c9
                unsigned char mMaxRequests;  // 0x1ca
                unsigned char mDcOffsetsGathered;  // 0x1cb
                unsigned char mNumDeclickSamples;  // 0x1cc
                unsigned char mNextFeedSlotToFill;  // 0x1cd
                unsigned char mNextFeedSlotToFree;  // 0x1ce
                unsigned char mTimerAdded;  // 0x1cf
            public:
                virtual ~SndPlayer1();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(SndPlayer1) == 0x1d0, "rw::audio::core::SndPlayer1 size mismatch vs pre-release PDB");
        }
    }
}
