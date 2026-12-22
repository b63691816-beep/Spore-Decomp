#pragma once
namespace EA { namespace Swarm { class cTransform; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x1870, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cBoundingBox
        {
        public:
            rw::math::fpu::Vector3Template_float_0_ mMin;  // 0x0
            rw::math::fpu::Vector3Template_float_0_ mMax;  // 0xc
            cBoundingBox(const rw::math::fpu::Vector3Template_float_0_ *);
            cBoundingBox(const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *);
            cBoundingBox(float, float, float, float, float, float);
            cBoundingBox(const EA::Swarm::cBoundingBox *);
            cBoundingBox();
            EA::Swarm::cBoundingBox * operator+=(const EA::Swarm::cBoundingBox *);
            EA::Swarm::cBoundingBox * operator+=(const rw::math::fpu::Vector3Template_float_0_ *);
            rw::math::fpu::Vector3Template_float_0_ * Min();
            const rw::math::fpu::Vector3Template_float_0_ * Min() const;
            rw::math::fpu::Vector3Template_float_0_ * Max();
            const rw::math::fpu::Vector3Template_float_0_ * Max() const;
            rw::math::fpu::Vector3Template_float_0_ Center();
            rw::math::fpu::Vector3Template_float_0_ Width();
            rw::math::fpu::Vector3Template_float_0_ Corner(int);
            bool8 operator==(const EA::Swarm::cBoundingBox *);
            bool8 operator!=(const EA::Swarm::cBoundingBox *);
            void MakeEmpty();
            void MakeInfinite();
            void MakeCube(const rw::math::fpu::Vector3Template_float_0_ *, float);
            void MakeBox(const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *);
            void AddPoint(const rw::math::fpu::Vector3Template_float_0_ *);
            void AddPoints(const rw::math::fpu::Vector3Template_float_0_ *, int, int);
            void AddPoints(const rw::math::fpu::Vector3Template_float_0_ *, int);
            void AddBoundingBox(const EA::Swarm::cBoundingBox *);
            void Scale(float);
            void Translate(float, float, float);
            void Translate(const rw::math::fpu::Vector3Template_float_0_ *);
            void Transform(const EA::Swarm::cTransform *);
            void SetToPoint(float, float, float);
            void SetToPoint(const rw::math::fpu::Vector3Template_float_0_ *);
            void Inflate(const rw::math::fpu::Vector3Template_float_0_ *);
            void Inflate(float, float, float);
            void Inflate(float);
            void IntersectWith(const EA::Swarm::cBoundingBox *);
            rw::math::fpu::Vector3Template_float_0_ MapFromUnitCube(const rw::math::fpu::Vector3Template_float_0_ *);
            rw::math::fpu::Vector3Template_float_0_ MapToUnitCube(const rw::math::fpu::Vector3Template_float_0_ *);
            rw::math::fpu::Vector3Template_float_0_ MapFromPosUnitCube(const rw::math::fpu::Vector3Template_float_0_ *);
            rw::math::fpu::Vector3Template_float_0_ MapToPosUnitCube(const rw::math::fpu::Vector3Template_float_0_ *);
            bool8 IsEmpty();
            bool8 IsInfinite();
            bool8 IsMutable();
            bool8 Contains(const EA::Swarm::cBoundingBox *);
            bool8 Contains(const rw::math::fpu::Vector3Template_float_0_ *);
            bool8 Intersects(const EA::Swarm::cBoundingBox *);
        };

        static_assert(sizeof(cBoundingBox) == 0x18, "EA::Swarm::cBoundingBox size mismatch vs pre-release PDB");
    }
}
