#pragma once
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/Matrix44Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x20d0, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Transform
        {
        public:
        enum Type {
                kTypeIdentity = 0,
                kTypeTranslationAndScale = 1,
                kTypeRigid4x3 = 2,
                kTypeFull4x4 = 3,
                kTypeNonInvertible = 4,
                kTypeCount = 5,
            };
            rw::math::fpu::Matrix44Template_float_0_ mTransform;  // 0x0
            EA::UTFWin::Transform::Type mType;  // 0x40
            void SetIdentity();
            void SetTranslationAndScale(const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *);
            void Translate(const rw::math::fpu::Vector3Template_float_0_ *);
            void PreTranslate(const rw::math::fpu::Vector3Template_float_0_ *);
            void Scale(const rw::math::fpu::Vector3Template_float_0_ *);
            void PreScale(const rw::math::fpu::Vector3Template_float_0_ *);
            void XRotate(float);
            void XPreRotate(float);
            void YRotate(float);
            void YPreRotate(float);
            void ZRotate(float);
            void ZPreRotate(float);
            void AxisRotate(const rw::math::fpu::Vector3Template_float_0_ *, float);
            void AxisPreRotate(const rw::math::fpu::Vector3Template_float_0_ *, float);
            void ProjectiveShear(float);
            void Invert();
            void PreMultiply(const EA::UTFWin::Transform *);
            void PostMultiply(const EA::UTFWin::Transform *);
            rw::math::fpu::Vector3Template_float_0_ TransformPoint(const rw::math::fpu::Vector3Template_float_0_ *);
            rw::math::fpu::Vector3Template_float_0_ TransformVector(const rw::math::fpu::Vector3Template_float_0_ *);
            void DebugValidateType();
            const char * DebugGetTypeString();
            Transform(const EA::UTFWin::Transform *);
            Transform();
        };

        static_assert(sizeof(Transform) == 0x44, "EA::UTFWin::Transform size mismatch vs pre-release PDB");
    }
}
