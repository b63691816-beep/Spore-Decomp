#pragma once
namespace EA { class RectT_float_; }
namespace EA { namespace Text { class Layout; }}
namespace EA { namespace Text { class TextStyle; }}
namespace EA { namespace UTFWin { class Draw2D; }}
#include "EA/UTFWinControls/Watch.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x43c83, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchT_wchar_t___ : public EA::UTFWinControls::Watch
        {
        public:
            static const wchar_t * kDefaultFormat;  // static const/member (value not captured)
            WatchT_wchar_t___(const EA::UTFWinControls::WatchT_wchar_t___ *);
            WatchT_wchar_t___(const wchar_t *, const wchar_t *);
            virtual wchar_t * Value() = 0;
            virtual void Render(EA::UTFWin::Draw2D *, const EA::Text::TextStyle *, EA::Text::Layout *, const EA::RectT_float_ *);
        private:
            const wchar_t * mpFormat;  // 0x10
        public:
            virtual ~WatchT_wchar_t___();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchT_wchar_t___) == 0x14, "EA::UTFWinControls::WatchT_wchar_t___ size mismatch vs pre-release PDB");
    }
}
