#pragma once
#include "SP/cJob.h"
namespace SP { class cJob; }
namespace rw { namespace graphics { class Raster; }}
#include "SP/cFutureBase.h"
// Generated from App1.pdb TPI stream - type_index=0x1cade, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFuture_rw__graphics__Raster_ : public SP::cFutureBase
    {
    public:
        cFuture_rw__graphics__Raster_(const SP::cFuture_rw__graphics__Raster_ *);
        cFuture_rw__graphics__Raster_(SP::cJob *);
        rw::graphics::Raster * Wait();
        ~cFuture_rw__graphics__Raster_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFuture_rw__graphics__Raster_) == 0x4, "SP::cFuture_rw__graphics__Raster_ size mismatch vs pre-release PDB");
}
