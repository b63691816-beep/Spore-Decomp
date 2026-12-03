#pragma once
// Extracted from EA::UTFWinControls::ImageCursorProvider::ImageCursor
// (nested class) to break a circular include: the eastl fixed_hash_map
// header for ImageCursor needs it BEFORE ImageCursorProvider.h finishes
// parsing (it's #included from inside ImageCursorProvider.h itself, to
// build the mCursorMap member). See
// EA/UTFWinControls/ImageCursorProvider.h for the
// `using ImageCursor = ...;` alias that keeps the nested-name spelling
// working for existing code.
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "EA/AutoRefCount_EA__UTFWin__Image_.h"
#include "EA/Point2DT_int_.h"

namespace EA {
    namespace UTFWinControls {
        class ImageCursorProvider_ImageCursor
        {
        public:
            EA::Point2DT_int_ mPickPoint;  // 0x0
            EA::AutoRefCount_EA__UTFWin__Image_ mpImage;  // 0x8
            ImageCursorProvider_ImageCursor(const EA::UTFWinControls::ImageCursorProvider_ImageCursor *);
            ImageCursorProvider_ImageCursor();
            ~ImageCursorProvider_ImageCursor();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
    }
}
