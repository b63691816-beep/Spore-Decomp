#pragma once
// Generated from App1.pdb TPI stream - type_index=0x63e4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class CompiledState;
    }
}
namespace rw {
    namespace graphics {
        class Raster;
    }
}

namespace SP {
    class PushRaster
    {
    public:
        PushRaster();
        PushRaster(rw::graphics::CompiledState *, int, rw::graphics::Raster *);
        ~PushRaster();
    private:
        rw::graphics::CompiledState * mpState;  // 0x0
        int mIndex;  // 0x4
        rw::graphics::Raster * mpNewRaster;  // 0x8
        rw::graphics::Raster * mpOldRaster;  // 0xc
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(PushRaster) == 0x10, "SP::PushRaster size mismatch vs pre-release PDB");
}
