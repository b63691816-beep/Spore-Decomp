#pragma once
// Generated from App1.pdb TPI stream - type_index=0x62c2, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.



namespace rw {
    namespace graphics {
        class DisplayMode
        {
        public:
            unsigned int valid;  // 0x0
            unsigned int width;  // 0x4
            unsigned int height;  // 0x8
            unsigned int maxRefreshRate;  // 0xc
            unsigned int minRefreshRate;  // 0x10
            _D3DFORMAT d3dFmt;  // 0x14
            unsigned int numRefreshRates;  // 0x18
            unsigned int refreshRates[16];  // 0x1c  (was [64] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        };

        static_assert(sizeof(DisplayMode) == 0x5c, "rw::graphics::DisplayMode size mismatch vs pre-release PDB");
    }
}
