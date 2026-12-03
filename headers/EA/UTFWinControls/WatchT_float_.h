#pragma once
namespace EA { class RectT_float_; }
namespace EA { namespace Text { class Layout; }}
namespace EA { namespace Text { class TextStyle; }}
namespace EA { namespace UTFWin { class Draw2D; }}
#include "EA/UTFWinControls/Watch.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x43c4b, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchT_float_ : public EA::UTFWinControls::Watch
        {
        public:
            static const wchar_t * kDefaultFormat;  // static const/member (value not captured)
            WatchT_float_(const EA::UTFWinControls::WatchT_float_ *);
            WatchT_float_(const wchar_t *, const wchar_t *);
            virtual const float Value() = 0;
            virtual void Render(EA::UTFWin::Draw2D *, const EA::Text::TextStyle *, EA::Text::Layout *, const EA::RectT_float_ *);
        private:
            const wchar_t * mpFormat;  // 0x10
        public:
            virtual ~WatchT_float_();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchT_float_) == 0x14, "EA::UTFWinControls::WatchT_float_ size mismatch vs pre-release PDB");
    }
}
