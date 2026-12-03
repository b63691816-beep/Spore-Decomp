#pragma once
#include "rw/movie/VideoPixelFormat.h"
namespace rw { namespace movie { class VideoFrame; }}
#include "rw/movie/IVideoEncoder.h"
// Generated from App1.pdb TPI stream - type_index=0x41016, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}

namespace rw {
    namespace movie {
        class VideoEncoder_Jpeg : public rw::movie::IVideoEncoder
        {
        public:
            VideoEncoder_Jpeg(const rw::movie::VideoEncoder_Jpeg *);
            VideoEncoder_Jpeg();
            virtual ~VideoEncoder_Jpeg();
            virtual void Init(EA::Allocator::ICoreAllocator *);
            virtual void Shutdown();
            virtual void SetEncodedDataCallback(void (__near_c *)(unsigned char *, unsigned int, unsigned int, void *), void *);
            typedef void (*__fptr_ret1_GetEncodedDataCallback)(unsigned char *, unsigned int, unsigned int, void *);
            virtual __fptr_ret1_GetEncodedDataCallback GetEncodedDataCallback();
            virtual void SetEncodingErrorCallback(void (__near_c *)(char *, void *), void *);
            typedef void (*__fptr_ret2_GetEncodingErrorCallback)(char *, void *);
            virtual __fptr_ret2_GetEncodingErrorCallback GetEncodingErrorCallback();
            virtual void SetWidth(unsigned int);
            virtual unsigned int GetWidth();
            virtual void SetHeight(unsigned int);
            virtual unsigned int GetHeight();
            virtual void SetFramesPerSecond(float);
            virtual float GetFramesPerSecond();
            virtual void SetBitsPerSecond(unsigned int);
            virtual unsigned int GetBitsPerSecond();
            virtual void SetQuality(unsigned int);
            virtual unsigned int GetQuality();
            virtual unsigned int GetNumPlanes();
            virtual unsigned int GetBitsPerPixel();
            virtual unsigned int GetSuggestedDecoderBufferSize();
            virtual void BeginEncoding();
            virtual void EndEncoding();
            virtual void Encode(rw::movie::VideoFrame *);
        private:
            void JPGwriteline(rw::movie::VideoPixelFormat, unsigned char *, unsigned char *, int);
            static void JPGDataCallback(unsigned char *, unsigned int, void *);
            void ErrorMessage(char *);
            EA::Allocator::ICoreAllocator * mAllocator;  // 0x4
            void (__near_c *mEncodedDataCallback)(unsigned char *, unsigned int, unsigned int, void *);  // 0x8
            void (__near_c *mEncodingErrorCallback)(char *, void *);  // 0xc
            void * mEncodedDataCallbackData;  // 0x10
            void * mEncodingErrorCallbackData;  // 0x14
            unsigned char * mEncodeBuffer;  // 0x18
            unsigned int mEncodeBufferSize;  // 0x1c
            unsigned int mEncodeBufferPos;  // 0x20
            unsigned int mWidth;  // 0x24
            unsigned int mHeight;  // 0x28
            float mFramesPerSecond;  // 0x2c
            unsigned int mBitsPerSecond;  // 0x30
            unsigned int mQuality;  // 0x34
            unsigned int mFrameNumber;  // 0x38
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(VideoEncoder_Jpeg) == 0x3c, "rw::movie::VideoEncoder_Jpeg size mismatch vs pre-release PDB");
    }
}
