#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/VecFloatRefIndex.h"
#include "rw/math/vpu/Vector4.h"
namespace rw { namespace math { namespace vpu { class VecFloat; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRefIndex; }}}
// Generated from App1.pdb TPI stream - type_index=0x58e3, size=0x40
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
            class Matrix44
            {
            public:
        enum __unnamed {
                    NumberOfElement = 16,
                };
                Matrix44(const float *);
                Matrix44(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
                Matrix44(const rw::math::vpu::Vector4 *, const rw::math::vpu::Vector4 *, const rw::math::vpu::Vector4 *, const rw::math::vpu::Vector4 *);
                Matrix44(const rw::math::vpu::Matrix44 *);
                Matrix44();
                void SetZero();
                void SetIdentity();
                void Set(const rw::math::vpu::Vector4 *, const rw::math::vpu::Vector4 *, const rw::math::vpu::Vector4 *, const rw::math::vpu::Vector4 *);
                void Set(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
                const rw::math::vpu::VecFloatRefIndex GetElem(int, int) const;
                rw::math::vpu::VecFloatRefIndex GetElem(int, int);
                const rw::math::vpu::VecFloatRefIndex GetElem(int) const;
                rw::math::vpu::VecFloatRefIndex GetElem(int);
                const rw::math::vpu::VecFloatRefIndex operator()(int, int) const;
                rw::math::vpu::VecFloatRefIndex operator()(int, int);
                const rw::math::vpu::Vector4 * GetRow(int) const;
                rw::math::vpu::Vector4 * GetRow(int);
                const rw::math::vpu::Vector4 * GetX() const;
                rw::math::vpu::Vector4 * GetX();
                const rw::math::vpu::Vector4 * GetY() const;
                rw::math::vpu::Vector4 * GetY();
                const rw::math::vpu::Vector4 * GetZ() const;
                rw::math::vpu::Vector4 * GetZ();
                const rw::math::vpu::Vector4 * GetW() const;
                rw::math::vpu::Vector4 * GetW();
                const rw::math::vpu::Vector4 * XAxis() const;
                rw::math::vpu::Vector4 * XAxis();
                const rw::math::vpu::Vector4 * YAxis() const;
                rw::math::vpu::Vector4 * YAxis();
                const rw::math::vpu::Vector4 * ZAxis() const;
                rw::math::vpu::Vector4 * ZAxis();
                const rw::math::vpu::Vector4 * WAxis() const;
                rw::math::vpu::Vector4 * WAxis();
                const rw::math::vpu::Vector4 * Right() const;
                rw::math::vpu::Vector4 * Right();
                const rw::math::vpu::Vector4 * Up() const;
                rw::math::vpu::Vector4 * Up();
                const rw::math::vpu::Vector4 * At() const;
                rw::math::vpu::Vector4 * At();
                const rw::math::vpu::Vector4 * Pos() const;
                rw::math::vpu::Vector4 * Pos();
                void SetElem(int, int, const rw::math::vpu::VecFloatRefIndex *);
                void SetElem(int, int, const rw::math::vpu::VecFloat *);
                void SetElem(int, const rw::math::vpu::VecFloatRefIndex *);
                void SetElem(int, const rw::math::vpu::VecFloat *);
                void SetRow(int, const rw::math::vpu::Vector4 *);
                void SetX(const rw::math::vpu::Vector4 *);
                void SetY(const rw::math::vpu::Vector4 *);
                void SetZ(const rw::math::vpu::Vector4 *);
                void SetW(const rw::math::vpu::Vector4 *);
                rw::math::vpu::Vector4 xAxis;  // 0x0
                rw::math::vpu::Vector4 yAxis;  // 0x10
                rw::math::vpu::Vector4 zAxis;  // 0x20
                rw::math::vpu::Vector4 wAxis;  // 0x30
            };

            static_assert(sizeof(Matrix44) == 0x40, "rw::math::vpu::Matrix44 size mismatch vs pre-release PDB");
        }
    }
}
