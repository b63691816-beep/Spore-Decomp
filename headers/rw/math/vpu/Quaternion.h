#pragma once
#include "rw/math/vpu/VecFloatRefIndex.h"
namespace rw { namespace math { namespace vpu { class VecFloat; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRefIndex; }}}
namespace rw { namespace math { namespace vpu { class Vector2; }}}
namespace rw { namespace math { namespace vpu { class Vector3; }}}
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_3_.h"
// Generated from App1.pdb TPI stream - type_index=0x5836, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.


namespace rw {
    namespace math {
        namespace vpu {
            class Quaternion
            {
            public:
        enum __unnamed {
                    NumberOfElement = 4,
                };
                Quaternion(const rw::math::vpu::Vector2 *);
                Quaternion(const rw::math::vpu::Vector3 *);
                Quaternion(const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *);
                Quaternion(const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *);
                Quaternion(const __m128 *);
                Quaternion(const float *);
                Quaternion(float, float, float, float);
                Quaternion(const rw::math::vpu::Quaternion *);
                Quaternion();
                rw::math::vpu::Quaternion * operator=(const rw::math::vpu::Vector2 *);
                rw::math::vpu::Quaternion * operator=(const rw::math::vpu::Vector3 *);
                rw::math::vpu::Quaternion * operator=(const __m128 *);
                operator __m128 &();
                operator const __m128 &();
                void SetVector(const __m128 *);
                const __m128 * GetVector() const;
                __m128 * GetVector();
                void Set(const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *);
                void Set(const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *);
                void Set(float, float, float, float);
                void SetComponent(int, const rw::math::vpu::VecFloatRefIndex *);
                void SetComponent(int, const rw::math::vpu::VecFloat *);
                void SetComponent(int, float);
                void SetX(const rw::math::vpu::VecFloatRefIndex *);
                void SetX(const rw::math::vpu::VecFloat *);
                void SetX(float);
                void SetY(const rw::math::vpu::VecFloatRefIndex *);
                void SetY(const rw::math::vpu::VecFloat *);
                void SetY(float);
                void SetZ(const rw::math::vpu::VecFloatRefIndex *);
                void SetZ(const rw::math::vpu::VecFloat *);
                void SetZ(float);
                void SetW(const rw::math::vpu::VecFloatRefIndex *);
                void SetW(const rw::math::vpu::VecFloat *);
                void SetW(float);
                void SetZero();
                void SetIdentity();
                rw::math::vpu::VecFloatRef_0_ GetX();
                const rw::math::vpu::VecFloatRef_0_ GetX() const;
                rw::math::vpu::VecFloatRef_1_ GetY();
                const rw::math::vpu::VecFloatRef_1_ GetY() const;
                rw::math::vpu::VecFloatRef_2_ GetZ();
                const rw::math::vpu::VecFloatRef_2_ GetZ() const;
                rw::math::vpu::VecFloatRef_3_ GetW();
                const rw::math::vpu::VecFloatRef_3_ GetW() const;
                rw::math::vpu::VecFloatRef_0_ X();
                const rw::math::vpu::VecFloatRef_0_ X() const;
                rw::math::vpu::VecFloatRef_1_ Y();
                const rw::math::vpu::VecFloatRef_1_ Y() const;
                rw::math::vpu::VecFloatRef_2_ Z();
                const rw::math::vpu::VecFloatRef_2_ Z() const;
                rw::math::vpu::VecFloatRef_3_ W();
                const rw::math::vpu::VecFloatRef_3_ W() const;
                const rw::math::vpu::VecFloatRefIndex GetComponent(int) const;
                rw::math::vpu::VecFloatRefIndex GetComponent(int);
                const rw::math::vpu::VecFloatRefIndex operator[](int) const;
                rw::math::vpu::VecFloatRefIndex operator[](int);
                __m128 mV;  // 0x0
            };

            static_assert(sizeof(Quaternion) == 0x10, "rw::math::vpu::Quaternion size mismatch vs pre-release PDB");
        }
    }
}
