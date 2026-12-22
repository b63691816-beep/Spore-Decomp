#pragma once
#include "rw/math/vpu/VecFloatRefIndex.h"
namespace rw { namespace math { namespace vpu { class VecFloat; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRefIndex; }}}
namespace rw { namespace math { namespace vpu { class Vector3; }}}
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_3_.h"
// Generated from App1.pdb TPI stream - type_index=0x57ce, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.


namespace rw {
    namespace math {
        namespace vpu {
            class Vector3Plus
            {
            public:
        enum __unnamed {
                    NumberOfElement = 4,
                };
                Vector3Plus(const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *);
                Vector3Plus(const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *);
                Vector3Plus(const __m128 *);
                Vector3Plus(const float *);
                Vector3Plus(const rw::math::vpu::Vector3Plus *);
                Vector3Plus(float, float, float, float);
                Vector3Plus();
                rw::math::vpu::Vector3Plus * operator=(const __m128 *);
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
                void SetPlus(const rw::math::vpu::VecFloatRefIndex *);
                void SetPlus(const rw::math::vpu::VecFloat *);
                void SetPlus(float);
                void SetZero();
                rw::math::vpu::VecFloatRef_0_ GetX();
                const rw::math::vpu::VecFloatRef_0_ GetX() const;
                rw::math::vpu::VecFloatRef_1_ GetY();
                const rw::math::vpu::VecFloatRef_1_ GetY() const;
                rw::math::vpu::VecFloatRef_2_ GetZ();
                const rw::math::vpu::VecFloatRef_2_ GetZ() const;
                rw::math::vpu::VecFloatRef_3_ GetPlus();
                const rw::math::vpu::VecFloatRef_3_ GetPlus() const;
                rw::math::vpu::VecFloatRef_0_ X();
                const rw::math::vpu::VecFloatRef_0_ X() const;
                rw::math::vpu::VecFloatRef_1_ Y();
                const rw::math::vpu::VecFloatRef_1_ Y() const;
                rw::math::vpu::VecFloatRef_2_ Z();
                const rw::math::vpu::VecFloatRef_2_ Z() const;
                rw::math::vpu::VecFloatRef_3_ UserData();
                const rw::math::vpu::VecFloatRef_3_ UserData() const;
                const rw::math::vpu::VecFloatRefIndex GetComponent(int) const;
                rw::math::vpu::VecFloatRefIndex GetComponent(int);
                const rw::math::vpu::VecFloatRefIndex operator[](int) const;
                rw::math::vpu::VecFloatRefIndex operator[](int);
                void SetVector3(const rw::math::vpu::Vector3 *);
                const rw::math::vpu::Vector3 * GetVector3();
                __m128 mV;  // 0x0
            };

            static_assert(sizeof(Vector3Plus) == 0x10, "rw::math::vpu::Vector3Plus size mismatch vs pre-release PDB");
        }
    }
}
