#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/ResourceDescriptor.h"
#include "rw/math/vpu/Vector3.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
// Generated from App1.pdb TPI stream - type_index=0x5e5c, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class RwRGBRealTag;
namespace rw {
    namespace math {
        namespace vpu {
            class Vector3;
        }
    }
}

namespace rw {
    namespace graphics {
        class Light
        {
        public:
        enum Type {
                TYPE_NA = -1,
                TYPE_DIRECTIONAL = 0,
                TYPE_POINT = 1,
                TYPE_SPOT = 2,
                TYPE_AREA = 3,
                TYPE_HEMISPHERICAL = 4,
                TYPE_NUMTYPES = 5,
                TYPE_FORCEENUMSIZEINT = 2147483647,
            };
            static rw::ResourceDescriptor GetResourceDescriptor(rw::graphics::Light::Type);
            static unsigned int GetAlignment(rw::graphics::Light::Type);
            static unsigned int GetSize(rw::graphics::Light::Type);
            static rw::graphics::Light * Initialize(const rw::Resource *, rw::graphics::Light::Type);
            static rw::graphics::Light * Initialize(void *, unsigned int, rw::graphics::Light::Type);
            void Release();
            void SetPosition(const rw::math::vpu::Vector3 *);
            void SetDirection(const rw::math::vpu::Vector3 *);
            void SetColor(const RwRGBRealTag *);
            void SetRadius(float);
            void SetInnerConeAngle(float);
            void SetOuterConeAngle(float);
            rw::graphics::Light::Type GetType();
            rw::math::vpu::Vector3 GetPosition();
            rw::math::vpu::Vector3 GetDirection();
            const RwRGBRealTag * GetColor();
            float GetRadius();
            float GetInnerConeAngle();
            float GetOuterConeAngle();
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            const RwRGBRealTag * D3D9GetSecondaryColor();
            void D3D9SetSecondaryColor(const RwRGBRealTag *);
            void D3D9BuildProjectionMatrix(rw::math::vpu::Matrix44Affine *, const rw::math::vpu::Vector3 *, float);
            float D3D9GetInverseRadius();
        private:
            Light(const rw::graphics::Light *);
            Light();
            ~Light();
            rw::graphics::Light::Type m_type;  // 0x0
            float m_radius;  // 0x4
            float m_invradius;  // 0x8
            float m_innerConeAngle;  // 0xc
            RwRGBRealTag m_color;  // 0x10
            float m_outerConeAngle;  // 0x1c
            rw::math::vpu::Vector3 m_direction;  // 0x20
            rw::math::vpu::Vector3 m_position;  // 0x30
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Light) == 0x40, "rw::graphics::Light size mismatch vs pre-release PDB");
    }
}
