#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/VecFloatRefIndex.h"
#include "rw/math/vpu/Vector3.h"
namespace rw { namespace math { namespace vpu { class VecFloat; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRefIndex; }}}
// Generated from App1.pdb TPI stream - type_index=0x58bd, size=0x30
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
            class Matrix33
            {
            public:
        enum __unnamed {
                    NumberOfElement = 9,
                };
                Matrix33(const float *);
                Matrix33(const float *, const float *, const float *, const float *, const float *, const float *, const float *, const float *, const float *);
                Matrix33(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *);
                Matrix33(const rw::math::vpu::Matrix33 *);
                Matrix33();
                void SetZero();
                void SetIdentity();
                void Set(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *);
                void Set(float, float, float, float, float, float, float, float, float);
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
                const rw::math::vpu::Vector3 * XAxis() const;
                rw::math::vpu::Vector3 * XAxis();
                const rw::math::vpu::Vector3 * YAxis() const;
                rw::math::vpu::Vector3 * YAxis();
                const rw::math::vpu::Vector3 * ZAxis() const;
                rw::math::vpu::Vector3 * ZAxis();
                const rw::math::vpu::Vector3 * Right() const;
                rw::math::vpu::Vector3 * Right();
                const rw::math::vpu::Vector3 * Up() const;
                rw::math::vpu::Vector3 * Up();
                const rw::math::vpu::Vector3 * At() const;
                rw::math::vpu::Vector3 * At();
                void SetElem(int, int, const rw::math::vpu::VecFloatRefIndex *);
                void SetElem(int, int, const rw::math::vpu::VecFloat *);
                void SetElem(int, const rw::math::vpu::VecFloatRefIndex *);
                void SetElem(int, const rw::math::vpu::VecFloat *);
                void SetRow(int, const rw::math::vpu::Vector3 *);
                void SetX(const rw::math::vpu::Vector3 *);
                void SetY(const rw::math::vpu::Vector3 *);
                void SetZ(const rw::math::vpu::Vector3 *);
                rw::math::vpu::Vector3 xAxis;  // 0x0
                rw::math::vpu::Vector3 yAxis;  // 0x10
                rw::math::vpu::Vector3 zAxis;  // 0x20
            };

            static_assert(sizeof(Matrix33) == 0x30, "rw::math::vpu::Matrix33 size mismatch vs pre-release PDB");
        }
    }
}
