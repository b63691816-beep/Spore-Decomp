#pragma once
#include "rw/graphics/PrimitiveType.h"
// Generated from App1.pdb TPI stream - type_index=0x4fa5d, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        enum PrimitiveType;
    }
}

namespace EA {
    namespace UTFWin {
        namespace SPStandardShader_RenderWare {
            namespace Flush {
                namespace __l6 {
                    class __unnamed
                    {
                    public:
                        unsigned int mMaxVerts;  // 0x0
                        rw::graphics::PrimitiveType mRWGPrimType;  // 0x4
                    };

                    static_assert(sizeof(__unnamed) == 0x8, "EA::UTFWin::SPStandardShader_RenderWare::Flush::__l6::__unnamed size mismatch vs pre-release PDB");
                }
            }
        }
    }
}
