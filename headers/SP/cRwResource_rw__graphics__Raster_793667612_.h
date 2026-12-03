#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cGraphicsResource.h"
// Generated from App1.pdb TPI stream - type_index=0x13d9c, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class Raster;
    }
}

namespace SP {
    class cRwResource_rw__graphics__Raster_793667612_ : public SP::cGraphicsResource
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        rw::graphics::Raster * mData;  // 0x18
    protected:
        cRwResource_rw__graphics__Raster_793667612_(const SP::cRwResource_rw__graphics__Raster_793667612_ *);
        cRwResource_rw__graphics__Raster_793667612_(rw::graphics::Raster *);
        cRwResource_rw__graphics__Raster_793667612_();
        virtual void * AsInterface(EA::COM::InterfaceId);
    public:
        virtual ~cRwResource_rw__graphics__Raster_793667612_();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRwResource_rw__graphics__Raster_793667612_) == 0x1c, "SP::cRwResource_rw__graphics__Raster_793667612_ size mismatch vs pre-release PDB");
}
