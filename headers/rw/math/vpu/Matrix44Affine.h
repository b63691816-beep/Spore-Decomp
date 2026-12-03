#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/VecFloatRefIndex.h"
#include "rw/math/vpu/Vector3.h"
namespace rw { namespace math { namespace vpu { class Quaternion; }}}
namespace rw { namespace math { namespace vpu { class VecFloat; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRefIndex; }}}
// Generated from App1.pdb TPI stream - type_index=0x5909, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace vpu {
            class Vector3;
        }
    }
}

namespace rw {
    namespace math {
        namespace vpu {
            class Matrix44Affine
            {
            public:
        enum __unnamed {
                    NumberOfElement = 12,
                };
                Matrix44Affine(const rw::math::vpu::Quaternion *, const rw::math::vpu::Vector3 *);
                Matrix44Affine(const float *);
                Matrix44Affine(float, float, float, float, float, float, float, float, float, float, float, float);
                Matrix44Affine(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *);
                Matrix44Affine(const rw::math::vpu::Matrix44Affine *);
                Matrix44Affine();
                void SetZero();
                void SetIdentity();
                void Set(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *);
                void Set(float, float, float, float, float, float, float, float, float, float, float, float);
                const rw::math::vpu::VecFloatRefIndex GetElem(int, int) const;
                rw::math::vpu::VecFloatRefIndex GetElem(int, int);
                const rw::math::vpu::VecFloatRefIndex GetElem(int) const;
                rw::math::vpu::VecFloatRefIndex GetElem(int);
                const rw::math::vpu::VecFloatRefIndex operator()(int, int) const;
                rw::math::vpu::VecFloatRefIndex operator()(int, int);
                const rw::math::vpu::Vector3 * GetRow(int) const;
                rw::math::vpu::Vector3 * GetRow(int);
                const rw::math::vpu::Vector3 * GetX() const;
                rw::math::vpu::Vector3 * GetX();
                const rw::math::vpu::Vector3 * GetY() const;
                rw::math::vpu::Vector3 * GetY();
                const rw::math::vpu::Vector3 * GetZ() const;
                rw::math::vpu::Vector3 * GetZ();
                const rw::math::vpu::Vector3 * GetW() const;
                rw::math::vpu::Vector3 * GetW();
                const rw::math::vpu::Vector3 * XAxis() const;
                rw::math::vpu::Vector3 * XAxis();
                const rw::math::vpu::Vector3 * YAxis() const;
                rw::math::vpu::Vector3 * YAxis();
                const rw::math::vpu::Vector3 * ZAxis() const;
                rw::math::vpu::Vector3 * ZAxis();
                const rw::math::vpu::Vector3 * WAxis() const;
                rw::math::vpu::Vector3 * WAxis();
                const rw::math::vpu::Vector3 * Right() const;
                rw::math::vpu::Vector3 * Right();
                const rw::math::vpu::Vector3 * Up() const;
                rw::math::vpu::Vector3 * Up();
                const rw::math::vpu::Vector3 * At() const;
                rw::math::vpu::Vector3 * At();
                const rw::math::vpu::Vector3 * Pos() const;
                rw::math::vpu::Vector3 * Pos();
                void SetElem(int, int, const rw::math::vpu::VecFloatRefIndex *);
                void SetElem(int, int, const rw::math::vpu::VecFloat *);
                void SetElem(int, const rw::math::vpu::VecFloatRefIndex *);
                void SetElem(int, const rw::math::vpu::VecFloat *);
                void SetRow(int, const rw::math::vpu::Vector3 *);
                void SetX(const rw::math::vpu::Vector3 *);
                void SetY(const rw::math::vpu::Vector3 *);
                void SetZ(const rw::math::vpu::Vector3 *);
                void SetW(const rw::math::vpu::Vector3 *);
                rw::math::vpu::Vector3 xAxis;  // 0x0
                rw::math::vpu::Vector3 yAxis;  // 0x10
                rw::math::vpu::Vector3 zAxis;  // 0x20
                rw::math::vpu::Vector3 wAxis;  // 0x30
            };

            static_assert(sizeof(Matrix44Affine) == 0x40, "rw::math::vpu::Matrix44Affine size mismatch vs pre-release PDB");
        }
    }
}
