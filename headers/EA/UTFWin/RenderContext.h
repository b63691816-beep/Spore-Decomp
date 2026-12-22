#pragma once
namespace EA { namespace UTFWin { class DisplayListEntry; }}
namespace EA { namespace UTFWin { class Draw2D; }}
namespace EA { namespace UTFWin { class IRenderable; }}
namespace EA { namespace UTFWin { class IShader; }}
#include "EA/RectT_float_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x1de1, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Transform;
    }
}

namespace EA {
    namespace UTFWin {
        class RenderContext
        {
        private:
            RenderContext(const EA::UTFWin::RenderContext *);
            RenderContext();
        public:
            void RemoveRenderable(EA::UTFWin::IRenderable *);
            void RemoveAllRenderables();
            void AddRenderable(EA::UTFWin::IRenderable *);
            EA::UTFWin::Draw2D * Begin2D(EA::UTFWin::IShader *);
            void End2D();
            void SetGlobalTransform(const EA::UTFWin::Transform *);
            void SetGlobalShade(unsigned int);
            void Render(const EA::UTFWin::DisplayListEntry *, bool8);
            const EA::UTFWin::Transform * mpXform;  // 0x0
            unsigned int mShadeColor;  // 0x4
            EA::RectT_float_ mClipRect;  // 0x8
            EA::RectT_float_ mVPRect;  // 0x18
            rw::math::fpu::Vector3Template_float_0_ mVPTrans;  // 0x28
            rw::math::fpu::Vector3Template_float_0_ mVPScale;  // 0x34
        };

        static_assert(sizeof(RenderContext) == 0x40, "EA::UTFWin::RenderContext size mismatch vs pre-release PDB");
    }
}
