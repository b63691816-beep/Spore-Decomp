#pragma once
#include "nSPCreatureAnim/latest_version/key_data_float32.h"
#include "nSPCreatureAnim/latest_version/key_data_frame_info.h"
#include "nSPCreatureAnim/latest_version/key_data_quaternion.h"
#include "nSPCreatureAnim/latest_version/key_data_vector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2a1db, size=0x1bc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace latest_version {
        class key_data_float32;
    }
}
namespace nSPCreatureAnim {
    namespace latest_version {
        class key_data_frame_info;
    }
}
namespace nSPCreatureAnim {
    namespace latest_version {
        class key_data_quaternion;
    }
}
namespace nSPCreatureAnim {
    namespace latest_version {
        class key_data_vector3;
    }
}

namespace nSPCreatureAnim {
    class fat_key
    {
    public:
        enum __unnamed {
            NUM_BASE_DATA_VALUES = 3,
            MAX_DEFORMS = 6,
            NUM_MAX_DATA_VALUES = 9,
        };
        nSPCreatureAnim::latest_version::key_data_frame_info FrameInfo;  // 0x0
        nSPCreatureAnim::latest_version::key_data_vector3 Pos;  // 0x14
        nSPCreatureAnim::latest_version::key_data_quaternion Rot;  // 0x64
        unsigned long NumDeforms;  // 0xc8
        nSPCreatureAnim::latest_version::key_data_float32 Deforms[6];  // 0xcc  (was [240] in PDB dump: dim was bytes, sizeof(nSPCreatureAnim::latest_version::key_data_float32)=40)
        void Clear(bool8);
        fat_key(const nSPCreatureAnim::fat_key *);
        fat_key();
        void ClearAllSplineParams();
    };

    static_assert(sizeof(fat_key) == 0x1bc, "nSPCreatureAnim::fat_key size mismatch vs pre-release PDB");
}
