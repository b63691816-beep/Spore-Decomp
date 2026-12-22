#pragma once
#include "rw/math/vpu/VecFloat.h"
#include "rw/math/vpu/VecFloatRefIndex.h"
namespace rw { namespace math { namespace vpu { class VecFloat; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRefIndex; }}}
namespace rw { namespace math { namespace vpu { class Vector2; }}}
namespace rw { namespace math { namespace vpu { class Vector3; }}}
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_3_.h"
// Generated from App1.pdb TPI stream - type_index=0x5893, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.


namespace rw {
    namespace math {
        namespace vpu {
            class Plane
            {
            public:
        enum __unnamed {
                    NumberOfElement = 4,
                };
                Plane(const rw::math::vpu::Vector2 *);
                Plane(const rw::math::vpu::Vector3 *);
                Plane(const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *);
                Plane(const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *);
                Plane(float, float, float, float);
                Plane(const __m128 *);
                Plane(const float *);
                Plane(const rw::math::vpu::Vector3 *, const rw::math::vpu::VecFloat *);
                Plane(const rw::math::vpu::Plane *);
                Plane();
                rw::math::vpu::Plane * operator=(const rw::math::vpu::Vector2 *);
                rw::math::vpu::Plane * operator=(const rw::math::vpu::Vector3 *);
                rw::math::vpu::Plane * operator=(const __m128 *);
                operator __m128 &();
                operator const __m128 &();
                void SetVector(const __m128 *);
                const __m128 * GetVector() const;
                __m128 * GetVector();
                void Set(const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *);
                void Set(const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *);
                void Set(float, float, float, float);
                void Set(const rw::math::vpu::Vector3 *, const rw::math::vpu::VecFloat *);
                void SetNormal(const rw::math::vpu::Vector3 *);
                void SetComponent(int, const rw::math::vpu::VecFloatRefIndex *);
                void SetComponent(int, const rw::math::vpu::VecFloat *);
                void SetComponent(int, float);
                void SetA(const rw::math::vpu::VecFloatRefIndex *);
                void SetA(const rw::math::vpu::VecFloat *);
                void SetA(float);
                void SetB(const rw::math::vpu::VecFloatRefIndex *);
                void SetB(const rw::math::vpu::VecFloat *);
                void SetB(float);
                void SetC(const rw::math::vpu::VecFloatRefIndex *);
                void SetC(const rw::math::vpu::VecFloat *);
                void SetC(float);
                void SetD(const rw::math::vpu::VecFloatRefIndex *);
                void SetD(const rw::math::vpu::VecFloat *);
                void SetD(float);
                rw::math::vpu::VecFloatRef_0_ A();
                const rw::math::vpu::VecFloatRef_0_ A() const;
                void A(const rw::math::vpu::VecFloatRefIndex *);
                void A(const rw::math::vpu::VecFloat *);
                void A(float);
                rw::math::vpu::VecFloatRef_1_ B();
                const rw::math::vpu::VecFloatRef_1_ B() const;
                void B(const rw::math::vpu::VecFloatRefIndex *);
                void B(const rw::math::vpu::VecFloat *);
                void B(float);
                rw::math::vpu::VecFloatRef_2_ C();
                const rw::math::vpu::VecFloatRef_2_ C() const;
                void C(const rw::math::vpu::VecFloatRefIndex *);
                void C(const rw::math::vpu::VecFloat *);
                void C(float);
                rw::math::vpu::VecFloatRef_3_ D();
                const rw::math::vpu::VecFloatRef_3_ D() const;
                void D(const rw::math::vpu::VecFloatRefIndex *);
                void D(const rw::math::vpu::VecFloat *);
                void D(float);
                void SetZero();
                rw::math::vpu::VecFloatRef_0_ GetA();
                const rw::math::vpu::VecFloatRef_0_ GetA() const;
                rw::math::vpu::VecFloatRef_1_ GetB();
                const rw::math::vpu::VecFloatRef_1_ GetB() const;
                rw::math::vpu::VecFloatRef_2_ GetC();
                const rw::math::vpu::VecFloatRef_2_ GetC() const;
                rw::math::vpu::VecFloatRef_3_ GetD();
                const rw::math::vpu::VecFloatRef_3_ GetD() const;
                const rw::math::vpu::VecFloatRefIndex GetComponent(int) const;
                rw::math::vpu::VecFloatRefIndex GetComponent(int);
                const rw::math::vpu::VecFloatRefIndex operator[](int) const;
                rw::math::vpu::VecFloatRefIndex operator[](int);
                const rw::math::vpu::Vector3 * GetNormal() const;
                rw::math::vpu::Vector3 * GetNormal();
                const rw::math::vpu::VecFloatRef_3_ SignedDistance() const;
                rw::math::vpu::VecFloatRef_3_ SignedDistance();
                rw::math::vpu::VecFloat Distance();
                __m128 mV;  // 0x0
            };

            static_assert(sizeof(Plane) == 0x10, "rw::math::vpu::Plane size mismatch vs pre-release PDB");
        }
    }
}
