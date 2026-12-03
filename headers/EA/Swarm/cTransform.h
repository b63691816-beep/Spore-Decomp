#pragma once
namespace rw { namespace math { namespace fpu { class Matrix33Template_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Matrix44Template_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/Matrix33Template_float_0_.h"
#include "rw/math/fpu/Matrix44Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x1922, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cTransform
        {
        public:
        enum tFlags {
                kHasScale = 1,
                kHasRotation = 2,
                kHasTranslation = 4,
                kCompressed = 8,
            };
            cTransform(const EA::Swarm::cTransform *);
            cTransform();
            void TransformPoint(rw::math::fpu::Vector3Template_float_0_ *);
            void TransformVector(rw::math::fpu::Vector3Template_float_0_ *);
            void TransformDirection(rw::math::fpu::Vector3Template_float_0_ *);
            void BackTransformPoint(rw::math::fpu::Vector3Template_float_0_ *);
            void BackTransformVector(rw::math::fpu::Vector3Template_float_0_ *);
            void BackTransformDirection(rw::math::fpu::Vector3Template_float_0_ *);
            void MakeIdentity();
            bool8 IsIdentity();
            void SetRotation(const rw::math::fpu::Matrix33Template_float_0_ *);
            void ClearRotation();
            bool8 HasRotation();
            const rw::math::fpu::Matrix33Template_float_0_ * Rotation();
            void SetScale(float);
            void ClearScale();
            bool8 HasScale();
            float Scale();
            void SetTranslation(const rw::math::fpu::Vector3Template_float_0_ *);
            void ClearTranslation();
            bool8 HasTranslation();
            const rw::math::fpu::Vector3Template_float_0_ * Translation();
            void PreRotateBy(const rw::math::fpu::Matrix33Template_float_0_ *);
            void PreRotateX(float);
            void PreRotateY(float);
            void PreRotateZ(float);
            void PreScaleBy(float);
            void PreTranslateBy(const rw::math::fpu::Vector3Template_float_0_ *);
            void PostTranslateBy(const rw::math::fpu::Vector3Template_float_0_ *);
            void PreTransformBy(const EA::Swarm::cTransform *);
            void PostTransformBy(const EA::Swarm::cTransform *);
            void OffsetScaleRotateOrigin(const rw::math::fpu::Vector3Template_float_0_ *);
            void Invert();
            unsigned short ModificationCount();
            void ConvertToMatrix4(rw::math::fpu::Matrix44Template_float_0_ *);
        protected:
            unsigned short mFlags;  // 0x0
            unsigned short mModificationCount;  // 0x2
            rw::math::fpu::Vector3Template_float_0_ mTranslation;  // 0x4
            float mScale;  // 0x10
            rw::math::fpu::Matrix33Template_float_0_ mRotation;  // 0x14
        };

        static_assert(sizeof(cTransform) == 0x38, "EA::Swarm::cTransform size mismatch vs pre-release PDB");
    }
}
