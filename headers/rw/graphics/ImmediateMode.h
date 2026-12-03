#pragma once
namespace rw { namespace graphics { class VertexDescriptor; }}
#include "rw/RGBA.h"
#include "rw/graphics/PrimitiveType.h"
namespace rw { class Point2Template_unsigned_short_; }
namespace rw { namespace graphics { class CompiledState; }}
namespace rw { namespace math { namespace vpu { class Vector2; }}}
namespace rw { namespace math { namespace vpu { class Vector3; }}}
#include "rw/Point2Template_unsigned_short_.h"
// Generated from App1.pdb TPI stream - type_index=0x5f7ab, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class ImmediateMode
        {
        public:
        enum __unnamed {
                DEFAULT_IM_MAX_VERTS = 8192,
            };
        enum VertexAttributes {
                VA_CLR = 1,
                VA_TEX = 2,
                VA_MASK = 3,
                VA_NA = 4,
                VA_COUNT = 4,
                VAFORCEENUMSIZEINT = 2147483647,
            };
        class Descriptor
            {
            public:
                unsigned int stride;  // 0x0
                rw::graphics::VertexDescriptor * desc;  // 0x4
                void * d3dVB;  // 0x8
                unsigned int maxVerts;  // 0xc
                unsigned int startVertexIndex;  // 0x10
                unsigned int numVerts;  // 0x14
            };
        enum CompiledStateFlags {
                CS_2D = 0,
                CS_3D = 1,
                CS_CLR = 2,
                CS_TEX = 4,
                CS_NUM = 8,
                CS_MAX = 16,
                CSFORCEENUMSIZEINT = 2147483647,
            };
            static unsigned int Initialize();
            static void Release();
            static unsigned int GetMaxVertices2D(rw::graphics::PrimitiveType, unsigned int);
            static unsigned int Begin2D(rw::graphics::PrimitiveType, unsigned int, unsigned int, const rw::graphics::CompiledState *);
            static void End2D();
            static void Submit(const rw::math::vpu::Vector3 *, RwRGBATag, const rw::math::vpu::Vector2 *);
            static void Submit(const rw::math::vpu::Vector3 *, RwRGBATag);
            static void Submit(const rw::math::vpu::Vector3 *, rw::RGBA, const rw::math::vpu::Vector2 *);
            static void Submit(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector2 *);
            static void Submit(const rw::math::vpu::Vector3 *, rw::RGBA);
            static void Submit(const rw::math::vpu::Vector3 *);
            static void Submit(const rw::Point2Template_unsigned_short_ *, RwRGBATag, const rw::math::vpu::Vector2 *);
            static void Submit(const rw::Point2Template_unsigned_short_ *, RwRGBATag);
            static void Submit(const rw::Point2Template_unsigned_short_ *, rw::RGBA, const rw::math::vpu::Vector2 *);
            static void Submit(const rw::Point2Template_unsigned_short_ *, const rw::math::vpu::Vector2 *);
            static void Submit(const rw::Point2Template_unsigned_short_ *, rw::RGBA);
            static void Submit(const rw::Point2Template_unsigned_short_ *);
            static unsigned int GetMaxVertices3D(rw::graphics::PrimitiveType, unsigned int);
            static unsigned int Begin3D(rw::graphics::PrimitiveType, unsigned int, unsigned int, const rw::graphics::CompiledState *);
            static void End3D();
            static rw::graphics::CompiledState * CompiledStateGet(unsigned int, rw::graphics::PrimitiveType);
            static void D3D92DSetMaxVerts(unsigned int, unsigned int);
            static unsigned int D3D92DGetMaxVerts(unsigned int);
            static void D3D93DSetMaxVerts(unsigned int, unsigned int);
            static unsigned int D3D93DGetMaxVerts(unsigned int);
        private:
            static unsigned int GenerateVertexDeclarations(rw::graphics::ImmediateMode::Descriptor *, const unsigned int);
            static void Submit2(const rw::math::vpu::Vector2 *);
            static void Submit2(rw::RGBA);
            static void Submit2(rw::Point2Template_unsigned_short_);
            static void Submit3(const rw::math::vpu::Vector2 *);
            static void Submit3(rw::RGBA);
            static void Submit3(const rw::math::vpu::Vector3 *);
            static rw::graphics::PrimitiveType m_3DPrimType;  // static const/member (value not captured)
            static rw::graphics::PrimitiveType m_2DPrimType;  // static const/member (value not captured)
            static unsigned char * m_3DPtr;  // static const/member (value not captured)
            static unsigned char * m_2DPtr;  // static const/member (value not captured)
            static rw::graphics::ImmediateMode::Descriptor m_2DDesc[96];  // static const/member (value not captured)
            static rw::graphics::ImmediateMode::Descriptor m_3DDesc[96];  // static const/member (value not captured)
            static rw::graphics::ImmediateMode::Descriptor * m_cur2D;  // static const/member (value not captured)
            static rw::graphics::ImmediateMode::Descriptor * m_cur3D;  // static const/member (value not captured)
            static rw::graphics::CompiledState * m_2DCompiledState[28][112];  // static const/member (value not captured)
            static rw::graphics::CompiledState * m_3DCompiledState[28][112];  // static const/member (value not captured)
            static unsigned int m_current3DAttributes;  // static const/member (value not captured)
            static unsigned int m_current2DAttributes;  // static const/member (value not captured)
        };

        static_assert(sizeof(ImmediateMode) == 0x1, "rw::graphics::ImmediateMode size mismatch vs pre-release PDB");
    }
}
