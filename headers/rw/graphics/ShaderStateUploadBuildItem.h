#pragma once
#include "rw/graphics/Shader.h"
// Generated from App1.pdb TPI stream - type_index=0x5f70d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class ShaderStateUploadBuildItem
        {
        public:
            unsigned int id;  // 0x0
            unsigned int offset;  // 0x4
            unsigned int size;  // 0x8
            rw::graphics::Shader::DataType type;  // 0xc
        };

        static_assert(sizeof(ShaderStateUploadBuildItem) == 0x10, "rw::graphics::ShaderStateUploadBuildItem size mismatch vs pre-release PDB");
    }
}
