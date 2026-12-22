#pragma once
#include "rw/graphics/Shader.h"
namespace rw { namespace math { namespace vpu { class Matrix44; }}}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
namespace rw { namespace math { namespace vpu { class VecFloat; }}}
namespace rw { namespace math { namespace vpu { class Vector2; }}}
namespace rw { namespace math { namespace vpu { class Vector3; }}}
namespace rw { namespace math { namespace vpu { class Vector4; }}}
// Generated from App1.pdb TPI stream - type_index=0x5d94, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class ShaderDataWriter
        {
        public:
            ShaderDataWriter(unsigned char, unsigned char, rw::graphics::Shader::DataType, bool8);
            void Write(const bool8 *, int);
            void Write(bool8);
            void Write(const int *, int);
            void Write(int);
            void Write(const RwRGBARealTag *);
            void Write(const RwRGBRealTag *);
            void Write(const float *, int);
            void Write(const rw::math::vpu::Matrix44Affine *);
            void Write(const rw::math::vpu::Matrix44 *);
            void Write(const rw::math::vpu::Vector4 *);
            void Write(const rw::math::vpu::Vector3 *);
            void Write(const rw::math::vpu::Vector2 *);
            void Write(const rw::math::vpu::VecFloat *);
        private:
            void UploadFloat(const float *);
            void UploadInt(const int *);
            void UploadBool(const int *);
            unsigned char m_offset;  // 0x0
            unsigned char m_size;  // 0x1
            rw::graphics::Shader::DataType m_type;  // 0x4
            bool8 m_isVertexShaderConstant;  // 0x8
        };

        static_assert(sizeof(ShaderDataWriter) == 0xc, "rw::graphics::ShaderDataWriter size mismatch vs pre-release PDB");
    }
}
