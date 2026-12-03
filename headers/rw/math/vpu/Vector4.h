#pragma once
#include "rw/math/vpu/VecFloatRefIndex.h"
namespace rw { namespace math { namespace vpu { class VecFloat; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRefIndex; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRef_3_; }}}
namespace rw { namespace math { namespace vpu { class Vector2; }}}
namespace rw { namespace math { namespace vpu { class Vector3; }}}
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_3_.h"
// Generated from App1.pdb TPI stream - type_index=0x5805, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.


namespace rw {
    namespace math {
        namespace vpu {
            class Vector4
            {
            public:
        enum __unnamed {
                    NumberOfElement = 4,
                };
                Vector4(const rw::math::vpu::Vector2 *);
                Vector4(const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *);
                Vector4(const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *);
                Vector4(const rw::math::vpu::Vector3 *, const float);
                Vector4(const rw::math::vpu::Vector3 *, const rw::math::vpu::VecFloat *);
                Vector4(const rw::math::vpu::Vector3 *, const rw::math::vpu::VecFloatRefIndex *);
                Vector4(const rw::math::vpu::Vector3 *, const rw::math::vpu::VecFloatRef_3_ *);
                Vector4(const __m128 *);
                Vector4(const float *);
                Vector4(float, float, float, float);
                Vector4(const rw::math::vpu::Vector4 *);
                Vector4();
                rw::math::vpu::Vector4 * operator=(const rw::math::vpu::Vector2 *);
                rw::math::vpu::Vector4 * operator=(const __m128 *);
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

            static_assert(sizeof(Vector4) == 0x10, "rw::math::vpu::Vector4 size mismatch vs pre-release PDB");
        }
    }
}
