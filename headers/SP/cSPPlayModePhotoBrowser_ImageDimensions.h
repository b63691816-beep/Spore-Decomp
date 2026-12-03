#pragma once
// Extracted from SP::cSPPlayModePhotoBrowser::ImageDimensions (nested class) to break circular include.
// SP/cSPPlayModePhotoBrowser.h includes an eastl pair of this type before cSPPlayModePhotoBrowser is
// fully parsed. The `using ImageDimensions = SP::cSPPlayModePhotoBrowser_ImageDimensions;` alias in
// SP/cSPPlayModePhotoBrowser.h preserves the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cSPPlayModePhotoBrowser_ImageDimensions
    {
        public:
            unsigned int width;  // 0x0
            unsigned int height;  // 0x4
            unsigned int size;  // 0x8
            unsigned int photo_guid;  // 0xc
        };
}
