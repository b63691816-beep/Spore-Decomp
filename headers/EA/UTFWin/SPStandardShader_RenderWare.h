#pragma once
#include "EA/UTFWin/ImmediateModeEx.h"
#include "EA/UTFWin/Renderable2DPartInfo.h"
#include "EA/UTFWin/StandardShaderData.h"
namespace EA { namespace UTFWin { class IRenderable; }}
namespace EA { namespace UTFWin { class RenderContext; }}
#include "EA/RectT_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4f9c3, size=0xc6c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class ImmediateModeEx;
    }
}
namespace EA {
    namespace UTFWin {
        class Renderable2DPartInfo;
    }
}
namespace EA {
    namespace UTFWin {
        class StandardShaderData;
    }
}
namespace SP {
    class cMaterial;
}
class cSPUIShaderProxy;
namespace rw {
    namespace graphics {
        class Raster;
    }
}
class tagRECT;

namespace EA {
    namespace UTFWin {
        class SPStandardShader_RenderWare
        {
        public:
        enum __unnamed {
                kMaxWindows = 16,
                kMaxParts = 64,
            };
            SPStandardShader_RenderWare(const EA::UTFWin::SPStandardShader_RenderWare *);
            SPStandardShader_RenderWare();
            bool8 Init();
            void Shutdown();
            void Begin(cSPUIShaderProxy *);
            void Render(EA::UTFWin::RenderContext *, EA::UTFWin::IRenderable *);
            void End();
        protected:
            void Flush();
            bool8 mbActive;  // 0x0
            unsigned int mPartCount;  // 0x4
            unsigned int mVertCount;  // 0x8
            unsigned int mRenderFlags;  // 0xc
            rw::graphics::Raster * mCurrentRaster;  // 0x10
            unsigned int mWindowSelectors[64];  // 0x14  (was [256] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            EA::UTFWin::Renderable2DPartInfo mParts[64];  // 0x114  (was [1280] in PDB dump: dim was bytes, sizeof(EA::UTFWin::Renderable2DPartInfo)=20)
            EA::UTFWin::StandardShaderData mShaderData;  // 0x614
            EA::RectT_int_ mCurrentScissor;  // 0xc18
            EA::UTFWin::ImmediateModeEx mImmMode;  // 0xc28
            tagRECT mOrigScissorRect;  // 0xc4c
            unsigned long mOrigScissorState;  // 0xc5c
            int mInitCount;  // 0xc60
            SP::cMaterial * mpOverrideMaterial;  // 0xc64
            cSPUIShaderProxy * mpShaderProxy;  // 0xc68
        };

        static_assert(sizeof(SPStandardShader_RenderWare) == 0xc6c, "EA::UTFWin::SPStandardShader_RenderWare size mismatch vs pre-release PDB");
    }
}
