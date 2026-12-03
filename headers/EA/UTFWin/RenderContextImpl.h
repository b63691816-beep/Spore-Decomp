#pragma once
#include "EA/UTFWin/Draw2DInternal.h"
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class DisplayListEntry; }}
namespace EA { namespace UTFWin { class Draw2D; }}
namespace EA { namespace UTFWin { class IRenderable; }}
namespace EA { namespace UTFWin { class IWindowMgr; }}
namespace eastl { class intrusive_list_EA__UTFWin__DisplayListEntry_; }
#include "EA/UTFWin/RenderContext.h"
#include "EA/RectT_float_.h"
#include "eastl/intrusive_list_EA__UTFWin__DisplayListEntry_.h"
#include "eastl/intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry_const____be47c2e0.h"
// Generated from App1.pdb TPI stream - type_index=0x4de73, size=0x3c24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Draw2DInternal;
    }
}
namespace EA {
    namespace UTFWin {
        class IShader;
    }
}
namespace EA {
    namespace UTFWin {
        class RenderableListChunk;
    }
}
namespace EA {
    namespace UTFWin {
        class Transform;
    }
}

namespace EA {
    namespace UTFWin {
        class RenderContextImpl : public EA::UTFWin::RenderContext
        {
        public:
            RenderContextImpl(const EA::UTFWin::RenderContextImpl *);
            RenderContextImpl(EA::UTFWin::IWindowMgr *);
            ~RenderContextImpl();
            void RemoveRenderable(EA::UTFWin::IRenderable *);
            void RemoveAllRenderables();
            void AddRenderable(EA::UTFWin::IRenderable *);
            EA::UTFWin::Draw2D * Begin2D(EA::UTFWin::IShader *);
            void End2DImpl();
            void SetGlobalTransform(const EA::UTFWin::Transform *);
            void SetGlobalShade(unsigned int);
            void Render(const eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ *, const EA::RectT_float_ *);
            void Render(const EA::UTFWin::DisplayListEntry *, bool8);
            void SetDefaultShader(EA::UTFWin::IShader *);
        protected:
            eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry_const___EA__UTFWin__DisplayListEntry_const___ RenderCustom(eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry_const___EA__UTFWin__DisplayListEntry_const___, bool8);
            EA::UTFWin::IShader * mpShader;  // 0x40
            EA::UTFWin::IShader * mpDefaultShader;  // 0x44
            const eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ * mpDisplayList;  // 0x48
            const EA::UTFWin::Transform * mpGlobalXform;  // 0x4c
            unsigned int mGlobalShade;  // 0x50
            EA::UTFWin::RenderableListChunk * mpRenderableList;  // 0x54
            EA::UTFWin::Draw2DInternal mDraw2D;  // 0x58
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RenderContextImpl) == 0x3c24, "EA::UTFWin::RenderContextImpl size mismatch vs pre-release PDB");
    }
}
