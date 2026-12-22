#pragma once
#include "rw/movie/AVIUtils.h"
#include "rw/movie/BufferedWriter.h"
namespace rw { namespace movie { class AudioSamples; }}
namespace rw { namespace movie { class VideoFrame; }}
#include "rw/movie/IMovieEncoder.h"
// Generated from App1.pdb TPI stream - type_index=0x40e84, size=0x74
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace rw {
    namespace core {
        namespace timer {
            class Stopwatch;
        }
    }
}
namespace rw {
    namespace movie {
        class BufferedWriter;
    }
}
namespace rw {
    namespace movie {
        class IAudioEncoder;
    }
}
namespace rw {
    namespace movie {
        class IVideoEncoder;
    }
}

namespace rw {
    namespace movie {
        class MovieEncoder_Avi : public rw::movie::IMovieEncoder
        {
        public:
        class AVIIndexBlock
            {
            public:
                void Reset();
                rw::movie::AVIUtils::AVIIndexEntry * entries;  // 0x0
                unsigned int numEntries;  // 0x4
                rw::movie::MovieEncoder_Avi::AVIIndexBlock * nextBlock;  // 0x8
            };
            MovieEncoder_Avi(const rw::movie::MovieEncoder_Avi *);
            MovieEncoder_Avi(unsigned int);
            virtual ~MovieEncoder_Avi();
            virtual void Init(EA::Allocator::ICoreAllocator *);
            virtual void Shutdown();
            virtual void SetEncodedDataCallback(void (__near_c *)(unsigned char *, unsigned int, int, rw::movie::IMovieEncoder::DataWriteOrigin, void *), void *);
            typedef void (*__fptr_ret1_GetEncodedDataCallback)(unsigned char *, unsigned int, int, rw::movie::IMovieEncoder::DataWriteOrigin, void *);
            virtual __fptr_ret1_GetEncodedDataCallback GetEncodedDataCallback();
            virtual void SetEncodingErrorCallback(void (__near_c *)(char *, void *), void *);
            typedef void (*__fptr_ret2_GetEncodingErrorCallback)(char *, void *);
            virtual __fptr_ret2_GetEncodingErrorCallback GetEncodingErrorCallback();
            virtual void SetVideoEncoder(rw::movie::IVideoEncoder *);
            virtual rw::movie::IVideoEncoder * GetVideoEncoder();
            virtual void SetAudioEncoder(rw::movie::IAudioEncoder *);
            virtual rw::movie::IAudioEncoder * GetAudioEncoder();
            virtual void BeginEncoding();
            virtual void EndEncoding();
            virtual rw::movie::IMovieEncoder::DataExpected NextDataExpected();
            virtual void AddAudioSamples(rw::movie::AudioSamples *);
            virtual void AddVideoFrame(rw::movie::VideoFrame *);
            float GetTotalElapsedTime();
            void StartTimer();
            void StopTimer();
        private:
            unsigned int WriteAVIHeaders();
            static void EncodeAudioData(unsigned char *, unsigned int, void *);
            static void EncodeVideoData(unsigned char *, unsigned int, unsigned int, void *);
            unsigned int PadBuffer(unsigned int, unsigned int);
            void AllocateBuffer();
            void FreeBuffer();
            void AddAVIIndexEntry(rw::movie::AVIUtils::AVIIndexEntry *);
            void FreeAVIIndexEntries();
            void ErrorMessage(char *);
            EA::Allocator::ICoreAllocator * mAllocator;  // 0x4
            void (__near_c *mEncodingErrorCallback)(char *, void *);  // 0x8
            void * mEncodingErrorCallbackData;  // 0xc
            unsigned int mBufferSize;  // 0x10
            rw::movie::BufferedWriter mBufferedWriter;  // 0x14
            rw::movie::IAudioEncoder * mAudioEncoder;  // 0x34
            rw::movie::IVideoEncoder * mVideoEncoder;  // 0x38
            unsigned int mMicrosecondsPerFrame;  // 0x3c
            unsigned int mMicrosecondsAudioBuffered;  // 0x40
            unsigned int mTotalFrames;  // 0x44
            unsigned int mTotalAudioSamples;  // 0x48
            rw::movie::MovieEncoder_Avi::AVIIndexBlock mFirstIndexBlock;  // 0x4c
            rw::movie::MovieEncoder_Avi::AVIIndexBlock * mActiveAVIIndexBlock;  // 0x58
            unsigned int mNumAVIIndexEntries;  // 0x5c
            unsigned int mNumAVIIndexEntriesPerBlock;  // 0x60
            unsigned int mRiffChunkSize;  // 0x64
            unsigned int mNextChunkOffset;  // 0x68
            rw::core::timer::Stopwatch * mStopwatch;  // 0x6c
            float mTotalElapsedTime;  // 0x70
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MovieEncoder_Avi) == 0x74, "rw::movie::MovieEncoder_Avi size mismatch vs pre-release PDB");
    }
}
