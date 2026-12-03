#pragma once
// Extracted from EA::UTFWinControls::ImageCursorProvider::CursorWindow
// (nested class) to break a circular include:
// EA/AutoRefCount_EA__UTFWinControls__ImageCursorProvider__CursorWindow_.h
// needs this type (by pointer) BEFORE ImageCursorProvider.h finishes
// parsing (it's #included from inside ImageCursorProvider.h itself).
// See EA/UTFWinControls/ImageCursorProvider.h for the
// `using CursorWindow = ...;` alias that keeps the nested-name spelling
// working for existing code.
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "EA/UTFWin/CustomWindow.h"
#include "EA/Point2DT_int_.h"

namespace EA { namespace UTFWin { class RenderContext; } }
namespace EA { namespace UTFWin { class Transform; } }
namespace EA { namespace UTFWinControls { class ImageCursorProvider_ImageCursor; } }

namespace EA {
    namespace UTFWinControls {
        class ImageCursorProvider_CursorWindow : public EA::UTFWin::CustomWindow
        {
        public:
            ImageCursorProvider_CursorWindow(const EA::UTFWinControls::ImageCursorProvider_CursorWindow *);
            ImageCursorProvider_CursorWindow();
            void SetCursorData(EA::UTFWinControls::ImageCursorProvider_ImageCursor *);
            void UpdatePosition(const EA::Point2DT_int_ *);
        protected:
            virtual bool8 OnRebuild(EA::UTFWin::RenderContext *);
            virtual void OnUpdateTransform(EA::UTFWin::Transform *);
            EA::UTFWinControls::ImageCursorProvider_ImageCursor * mpCursor;  // 0x1f8
            EA::Point2DT_int_ mPosition;  // 0x1fc
        public:
            virtual ~ImageCursorProvider_CursorWindow();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
    }
}
