#pragma once
#include "rw/graphics/DisplayMode.h"
// Generated from App1.pdb TPI stream - type_index=0x62c8, size=0x60fc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class _D3DCAPS9;
class _D3DDISPLAYMODE;

namespace rw {
    namespace graphics {
        class DisplayMode;
    }
}

namespace rw {
    namespace graphics {
        class DeviceInfo
        {
        public:
            _D3DCAPS9 devCaps;  // 0x0
            unsigned int valid;  // 0x130
            unsigned int cardId;  // 0x134
            unsigned int vendorId;  // 0x138
            unsigned int deviceId;  // 0x13c
            unsigned int DriverVersionLowPart;  // 0x140
            unsigned int DriverVersionHighPart;  // 0x144
            unsigned int adapterNum;  // 0x148
            unsigned int noRenderToTexture;  // 0x14c
            unsigned int dxtInHw;  // 0x150
            unsigned int flipNoVsync;  // 0x154
            unsigned int noViewport;  // 0x158
            unsigned int noAdditiveAlpha;  // 0x15c
            unsigned int noSrcAlpha;  // 0x160
            unsigned int negativeFogValues;  // 0x164
            unsigned long dwMajorVersion;  // 0x168
            unsigned long dwMinorVersion;  // 0x16c
            unsigned long dwBuildNumber;  // 0x170
            unsigned long dwPlatformId;  // 0x174
            unsigned short wServicePackMajor;  // 0x178
            unsigned short wServicePackMinor;  // 0x17a
            char szCSDVersion[128];  // 0x17c
            char cardName[512];  // 0x1fc
            _D3DDISPLAYMODE currentMode;  // 0x3fc
            unsigned int numDisplayModes;  // 0x40c
            rw::graphics::DisplayMode displayModes[256];  // 0x410  (was [23552] in PDB dump: dim was bytes, sizeof(rw::graphics::DisplayMode)=92)
            _D3DFORMAT texFormats[59];  // 0x6010  (was [236] in PDB dump: dim was bytes, sizeof(_D3DFORMAT)=4)
        };

        static_assert(sizeof(DeviceInfo) == 0x60fc, "rw::graphics::DeviceInfo size mismatch vs pre-release PDB");
    }
}
