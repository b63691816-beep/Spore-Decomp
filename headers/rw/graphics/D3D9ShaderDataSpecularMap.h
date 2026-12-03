#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/Matrix44Affine.h"
#include "rw/math/vpu/MatrixType.h"
// Generated from App1.pdb TPI stream - type_index=0x5f7c3, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class RwRGBRealTag;
namespace rw {
    namespace math {
        namespace vpu {
            class Matrix44Affine;
        }
    }
}
namespace rw {
    namespace math {
        namespace vpu {
            enum MatrixType;
        }
    }
}

namespace rw {
    namespace graphics {
        class D3D9ShaderDataSpecularMap
        {
        public:
            RwRGBRealTag color;  // 0x0
            rw::math::vpu::MatrixType transformType;  // 0xc
            rw::math::vpu::Matrix44Affine transform;  // 0x10
            D3D9ShaderDataSpecularMap(const rw::graphics::D3D9ShaderDataSpecularMap *);
            D3D9ShaderDataSpecularMap();
        };

        static_assert(sizeof(D3D9ShaderDataSpecularMap) == 0x50, "rw::graphics::D3D9ShaderDataSpecularMap size mismatch vs pre-release PDB");
    }
}
