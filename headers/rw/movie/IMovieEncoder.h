#pragma once
namespace rw { namespace movie { class AudioSamples; }}
namespace rw { namespace movie { class IAudioEncoder; }}
namespace rw { namespace movie { class IVideoEncoder; }}
namespace rw { namespace movie { class VideoFrame; }}
#include "rw/movie/IEncoder.h"
// Generated from App1.pdb TPI stream - type_index=0x40e43, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class IMovieEncoder : public rw::movie::IEncoder
        {
        public:
        enum DataWriteOrigin {
                DATAWRITEORIGIN_START = 1,
                DATAWRITEORIGIN_END = 2,
                DATAWRITEORIGIN_CURRENT = 3,
            };
        enum DataExpected {
                DATAEXPECTED_UNKNOWN = 0,
                DATAEXPECTED_AUDIOSAMPLES = 1,
                DATAEXPECTED_VIDEOFRAME = 2,
            };
            virtual void SetEncodedDataCallback(void (__near_c *)(unsigned char *, unsigned int, int, rw::movie::IMovieEncoder::DataWriteOrigin, void *), void *) = 0;
            typedef void (*__fptr_ret1_GetEncodedDataCallback)(unsigned char *, unsigned int, int, rw::movie::IMovieEncoder::DataWriteOrigin, void *);
            virtual __fptr_ret1_GetEncodedDataCallback GetEncodedDataCallback() = 0;
            virtual void SetVideoEncoder(rw::movie::IVideoEncoder *) = 0;
            virtual rw::movie::IVideoEncoder * GetVideoEncoder() = 0;
            virtual void SetAudioEncoder(rw::movie::IAudioEncoder *) = 0;
            virtual rw::movie::IAudioEncoder * GetAudioEncoder() = 0;
            virtual rw::movie::IMovieEncoder::DataExpected NextDataExpected() = 0;
            virtual void AddAudioSamples(rw::movie::AudioSamples *) = 0;
            virtual void AddVideoFrame(rw::movie::VideoFrame *) = 0;
            IMovieEncoder(const rw::movie::IMovieEncoder *);
            IMovieEncoder();
            virtual ~IMovieEncoder();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IMovieEncoder) == 0x4, "rw::movie::IMovieEncoder size mismatch vs pre-release PDB");
    }
}
