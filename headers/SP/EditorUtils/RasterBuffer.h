#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34b20, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace EditorUtils {
        class RasterBuffer
        {
        public:
            int textureSize;  // 0x0
            int width;  // 0x4
            int height;  // 0x8
            unsigned char * pixels;  // 0xc
        };

        static_assert(sizeof(RasterBuffer) == 0x10, "SP::EditorUtils::RasterBuffer size mismatch vs pre-release PDB");
    }
}
