#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/VecFloatRefIndex.h"
#include "rw/math/vpu/Vector4.h"
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
namespace rw { namespace math { namespace vpu { class VecFloat; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRefIndex; }}}
namespace rw { namespace math { namespace vpu { class Vector3; }}}
// Generated from App1.pdb TPI stream - type_index=0x592a, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace vpu {
            class Vector4;
        }
    }
}

namespace rw {
    namespace math {
        namespace vpu {
            class Matrix44AffinePacked
            {
            public:
        enum __unnamed {
                    NumberOfElement = 12,
                };
                Matrix44AffinePacked(const float *);
                Matrix44AffinePacked(float, float, float, float, float, float, float, float, float, float, float, float);
                Matrix44AffinePacked(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *);
                Matrix44AffinePacked(const rw::math::vpu::Matrix44Affine *);
                Matrix44AffinePacked(const rw::math::vpu::Matrix44AffinePacked *);
                Matrix44AffinePacked();
                void SetZero();
                void Set(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *);
                void Set(float, float, float, float, float, float, float, float, float, float, float, float);
                const rw::math::vpu::VecFloatRefIndex GetElem(int, int) const;
                rw::math::vpu::VecFloatRefIndex GetElem(int, int);
                const rw::math::vpu::VecFloatRefIndex GetElem(int) const;
                rw::math::vpu::VecFloatRefIndex GetElem(int);
                const rw::math::vpu::VecFloatRefIndex operator()(int, int) const;
                rw::math::vpu::VecFloatRefIndex operator()(int, int);
                void SetElem(int, int, const rw::math::vpu::VecFloatRefIndex *);
                void SetElem(int, int, const rw::math::vpu::VecFloat *);
                void SetElem(int, const rw::math::vpu::VecFloatRefIndex *);
                void SetElem(int, const rw::math::vpu::VecFloat *);
            private:
                rw::math::vpu::Vector4 xAxis;  // 0x0
                rw::math::vpu::Vector4 yAxis;  // 0x10
                rw::math::vpu::Vector4 zAxis;  // 0x20
            };

            static_assert(sizeof(Matrix44AffinePacked) == 0x30, "rw::math::vpu::Matrix44AffinePacked size mismatch vs pre-release PDB");
        }
    }
}
