#pragma once
#include "rw/movie/VideoPixelFormat.h"
// Generated from App1.pdb TPI stream - type_index=0x41044, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        enum VideoPixelFormat;
    }
}

namespace rw {
    namespace movie {
        class VideoFrame
        {
        public:
            rw::movie::VideoPixelFormat pixelFormat;  // 0x0
            unsigned int width;  // 0x4
            unsigned int height;  // 0x8
            unsigned char * pixels;  // 0xc
        };

        static_assert(sizeof(VideoFrame) == 0x10, "rw::movie::VideoFrame size mismatch vs pre-release PDB");
    }
}
