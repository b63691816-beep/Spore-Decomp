#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWin/ImmediateModeEx.h"
#include "EA/UTFWin/Renderable2DPartInfo.h"
#include "EA/UTFWin/StandardShaderData.h"
#include "EA/UTFWin/IStandardShader_RenderWare.h"
namespace EA { namespace UTFWin { class IRenderable; }}
namespace EA { namespace UTFWin { class RenderContext; }}
// Generated from App1.pdb TPI stream - type_index=0x55de2, size=0xb44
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

namespace EA {
    namespace UTFWin {
class StandardShader_RenderWare : public EA::UTFWin::IStandardShader_RenderWare
        {
        public:
        enum __unnamed {
                kMaxWindows = 16,
                kMaxParts = 64,
            };
            StandardShader_RenderWare(const EA::UTFWin::StandardShader_RenderWare *);
            StandardShader_RenderWare();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual bool8 Init();
            virtual void Shutdown();
            virtual void Begin();
            virtual void Render(EA::UTFWin::RenderContext *, EA::UTFWin::IRenderable *);
            virtual void End();
        protected:
            void Flush();
            bool8 mbActive;  // 0x4
            unsigned int mPartCount;  // 0x8
            unsigned int mVertCount;  // 0xc
            unsigned int mRenderFlags;  // 0x10
            unsigned int mRawTexture;  // 0x14
            unsigned int mWindowSelectors[64];  // 0x18  (was [256] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            EA::UTFWin::Renderable2DPartInfo mParts[64];  // 0x118  (was [1280] in PDB dump: dim was bytes, sizeof(EA::UTFWin::Renderable2DPartInfo)=20)
            EA::UTFWin::StandardShaderData mShaderData;  // 0x618
            EA::UTFWin::ImmediateModeEx mImmMode;  // 0xb1c
            int mInitCount;  // 0xb40
        public:
            virtual ~StandardShader_RenderWare();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(StandardShader_RenderWare) == 0xb44, "EA::UTFWin::StandardShader_RenderWare size mismatch vs pre-release PDB");
    }
}
