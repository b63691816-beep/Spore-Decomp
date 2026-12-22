#pragma once
namespace EA { namespace UTFWin { class IRenderable; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class RenderContext; }}
#include "EA/UTFWin/IRenderable.h"
#include "EA/AutoRefCount_EA__UTFWin__IRenderable_.h"
#include "EA/AutoRefCount_cSPUIShaderProxy_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1aece, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Draw2D;
    }
}

namespace SP {
    class cSPUIUTFWinRenderableProxy : public EA::UTFWin::IRenderable, public EA::RefCountVTemplate_int_
    {
    private:
        EA::AutoRefCount_cSPUIShaderProxy_ mpSPShader;  // 0xc
        EA::AutoRefCount_EA__UTFWin__IRenderable_ mpRenderable;  // 0x10
        EA::UTFWin::Draw2D * mpDraw2D;  // 0x14
        void set_utfwin_renderable(EA::UTFWin::IRenderable *);
    public:
        cSPUIUTFWinRenderableProxy(const SP::cSPUIUTFWinRenderableProxy *);
        cSPUIUTFWinRenderableProxy(EA::UTFWin::IWindow *, EA::UTFWin::IRenderable *);
        virtual int AddRef();
        virtual int Release();
        virtual void Render(EA::UTFWin::RenderContext *);
        static EA::UTFWin::Draw2D * Begin2D(EA::UTFWin::RenderContext *, EA::UTFWin::IWindow *, SP::cSPUIUTFWinRenderableProxy * *);
        static void End2D(EA::UTFWin::RenderContext *, SP::cSPUIUTFWinRenderableProxy *);
        virtual ~cSPUIUTFWinRenderableProxy();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIUTFWinRenderableProxy) == 0x18, "SP::cSPUIUTFWinRenderableProxy size mismatch vs pre-release PDB");
}
