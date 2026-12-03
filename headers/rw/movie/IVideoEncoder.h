#pragma once
namespace rw { namespace movie { class VideoFrame; }}
#include "rw/movie/IEncoder.h"
// Generated from App1.pdb TPI stream - type_index=0x40f33, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class IVideoEncoder : public rw::movie::IEncoder
        {
        public:
            virtual void SetEncodedDataCallback(void (__near_c *)(unsigned char *, unsigned int, unsigned int, void *), void *) = 0;
            typedef void (*__fptr_ret1_GetEncodedDataCallback)(unsigned char *, unsigned int, unsigned int, void *);
            virtual __fptr_ret1_GetEncodedDataCallback GetEncodedDataCallback() = 0;
            virtual void SetWidth(unsigned int) = 0;
            virtual unsigned int GetWidth() = 0;
            virtual void SetHeight(unsigned int) = 0;
            virtual unsigned int GetHeight() = 0;
            virtual void SetFramesPerSecond(float) = 0;
            virtual float GetFramesPerSecond() = 0;
            virtual void SetBitsPerSecond(unsigned int) = 0;
            virtual unsigned int GetBitsPerSecond() = 0;
            virtual void SetQuality(unsigned int) = 0;
            virtual unsigned int GetQuality() = 0;
            virtual unsigned int GetNumPlanes() = 0;
            virtual unsigned int GetBitsPerPixel() = 0;
            virtual unsigned int GetSuggestedDecoderBufferSize() = 0;
            virtual void Encode(rw::movie::VideoFrame *) = 0;
            IVideoEncoder(const rw::movie::IVideoEncoder *);
            IVideoEncoder();
            virtual ~IVideoEncoder();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IVideoEncoder) == 0x4, "rw::movie::IVideoEncoder size mismatch vs pre-release PDB");
    }
}
