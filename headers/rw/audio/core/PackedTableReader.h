#pragma once
#include "rw/audio/core/PackedColumnReader.h"
// Generated from App1.pdb TPI stream - type_index=0x5f08c, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class PackedColumnReader;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class PackedTableReader
            {
            public:
                PackedTableReader();
                void Init(int, void *);
                void UnpackNextRow(int *);
            private:
                static const int mNumColumns;  // static const/member (value not captured)
                char * mpPackedTableData;  // 0x0
                rw::audio::core::PackedColumnReader mColumn[4];  // 0x4  (was [64] in PDB dump: dim was bytes, sizeof(rw::audio::core::PackedColumnReader)=16)
            };

            static_assert(sizeof(PackedTableReader) == 0x44, "rw::audio::core::PackedTableReader size mismatch vs pre-release PDB");
        }
    }
}
