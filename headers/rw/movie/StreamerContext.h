#pragma once
// Generated from App1.pdb TPI stream - type_index=0x40e8b, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class StreamerContext
        {
        public:
            char * mStreamEnd;  // 0x0
            unsigned int mFileLength;  // 0x4
            unsigned int mBytesSoFar;  // 0x8
        };

        static_assert(sizeof(StreamerContext) == 0xc, "rw::movie::StreamerContext size mismatch vs pre-release PDB");
    }
}
