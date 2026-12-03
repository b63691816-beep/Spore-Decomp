#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f091, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            namespace SeekTableParser {
                namespace ParseChunkSection0 {
                    namespace __l2 {
                        class ChunkInfo
                        {
                        public:
                            int seekChunkSize;  // 0x0
                            int seekDataSize;  // 0x4
                            int samples;  // 0x8
                            int isNewFeed;  // 0xc
                            void Read(void *);
                        };

                        static_assert(sizeof(ChunkInfo) == 0x10, "rw::audio::core::SeekTableParser::ParseChunkSection0::__l2::ChunkInfo size mismatch vs pre-release PDB");
                    }
                }
            }
        }
    }
}
