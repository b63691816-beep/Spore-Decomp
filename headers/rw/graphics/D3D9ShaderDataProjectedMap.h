#pragma once
#include "rw/graphics/Camera.h"
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/Matrix44Affine.h"
#include "rw/math/vpu/MatrixType.h"
// Generated from App1.pdb TPI stream - type_index=0x5f7b9, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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
        class D3D9ShaderDataProjectedMap
        {
        public:
            rw::math::vpu::MatrixType transformType;  // 0x0
            rw::graphics::Camera::Projection projectionType;  // 0x4
            unsigned int pad[2];  // 0x8  (was [8] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            rw::math::vpu::Matrix44Affine transform;  // 0x10
            D3D9ShaderDataProjectedMap(const rw::graphics::D3D9ShaderDataProjectedMap *);
            D3D9ShaderDataProjectedMap();
        };

        static_assert(sizeof(D3D9ShaderDataProjectedMap) == 0x50, "rw::graphics::D3D9ShaderDataProjectedMap size mismatch vs pre-release PDB");
    }
}
