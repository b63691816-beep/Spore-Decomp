#pragma once
namespace EA { class RectT_float_; }
namespace EA { namespace Text { class Layout; }}
namespace EA { namespace Text { class TextStyle; }}
namespace EA { namespace UTFWin { class Draw2D; }}
#include "eastl/intrusive_list_node.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x439b5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class Watch : public eastl::intrusive_list_node
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            Watch(const EA::UTFWinControls::Watch *);
            Watch(const wchar_t *);
            virtual ~Watch();
            virtual void Render(EA::UTFWin::Draw2D *, const EA::Text::TextStyle *, EA::Text::Layout *, const EA::RectT_float_ *) = 0;
            const wchar_t * mpName;  // 0xc
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Watch) == 0x10, "EA::UTFWinControls::Watch size mismatch vs pre-release PDB");
    }
}
