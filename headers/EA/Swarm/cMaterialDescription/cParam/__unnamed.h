#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4627c, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        namespace cMaterialDescription {
            namespace cParam {
                union __unnamed
                {
                public:
                    uint64 mTextureID;  // 0x0
                    float mFloat;  // 0x0
                    int mInt;  // 0x0
                    char mBool;  // 0x0
                    float * mFloats;  // 0x0
                    int * mInts;  // 0x0
                    char * mBools;  // 0x0
                };

                static_assert(sizeof(__unnamed) == 0x8, "EA::Swarm::cMaterialDescription::cParam::__unnamed size mismatch vs pre-release PDB");
            }
        }
    }
}
