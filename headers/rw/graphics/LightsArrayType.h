#pragma once
// Generated from App1.pdb TPI stream - type_index=0x6103, size=0xb4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class Light;
    }
}

namespace rw {
    namespace graphics {
        class LightsArrayType
        {
        public:
            unsigned int numDirectional;  // 0x0
            const rw::graphics::Light * directional[8];  // 0x4  (was [32] in PDB dump: dim was bytes, sizeof(const rw::graphics::Light *)=4)
            unsigned int numPoint;  // 0x24
            const rw::graphics::Light * point[8];  // 0x28  (was [32] in PDB dump: dim was bytes, sizeof(const rw::graphics::Light *)=4)
            unsigned int numSpot;  // 0x48
            const rw::graphics::Light * spot[8];  // 0x4c  (was [32] in PDB dump: dim was bytes, sizeof(const rw::graphics::Light *)=4)
            unsigned int numArea;  // 0x6c
            const rw::graphics::Light * area[8];  // 0x70  (was [32] in PDB dump: dim was bytes, sizeof(const rw::graphics::Light *)=4)
            unsigned int numHemispherical;  // 0x90
            const rw::graphics::Light * hemispherical[8];  // 0x94  (was [32] in PDB dump: dim was bytes, sizeof(const rw::graphics::Light *)=4)
        };

        static_assert(sizeof(LightsArrayType) == 0xb4, "rw::graphics::LightsArrayType size mismatch vs pre-release PDB");
    }
}
