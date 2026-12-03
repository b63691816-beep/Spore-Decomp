#pragma once
// Generated from App1.pdb TPI stream - type_index=0x411f8, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        namespace MoviePlayer {
            namespace PreparePlayer {
                namespace __l14 {
                    class ChunkedAviHeader
                    {
                    public:
                        unsigned int type;  // 0x0
                        unsigned int size;  // 0x4
                        char mCompressor[4];  // 0x8
                        unsigned short mWidth;  // 0xc
                        unsigned short mHeight;  // 0xe
                        unsigned int mTotalFrames;  // 0x10
                        unsigned int mSuggestedBufferSize;  // 0x14
                        unsigned int mFpsNumerator;  // 0x18
                        unsigned short mFpsDenominator;  // 0x1c
                        char mFlags[2];  // 0x1e
                    };

                    static_assert(sizeof(ChunkedAviHeader) == 0x20, "rw::movie::MoviePlayer::PreparePlayer::__l14::ChunkedAviHeader size mismatch vs pre-release PDB");
                }
            }
        }
    }
}
