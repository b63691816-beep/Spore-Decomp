#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f70b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class D3D9DataCustomUploadItem
        {
        public:
            void (__near_c *uploadCB)(unsigned int, unsigned int, unsigned int);  // 0x0
            unsigned short id;  // 0x4
            unsigned char offset;  // 0x6
            unsigned char size;  // 0x7
        };

        static_assert(sizeof(D3D9DataCustomUploadItem) == 0x8, "rw::graphics::D3D9DataCustomUploadItem size mismatch vs pre-release PDB");
    }
}
