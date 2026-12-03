#pragma once
namespace rw { namespace platform { namespace sink { class Sink; }}}
#include "rw/platform/sink/SkinSink.h"
// Generated from App1.pdb TPI stream - type_index=0x48a9b, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSkinSinkOverride : public rw::platform::sink::SkinSink
    {
    public:
        void SetWorkCallBack(unsigned int (__near_c *)(void *, rw::platform::sink::Sink *));
        typedef unsigned int (*__fptr_ret1_GetWorkCallBack)(void *, rw::platform::sink::Sink *);
        __fptr_ret1_GetWorkCallBack GetWorkCallBack();
        void Clear();
        cSkinSinkOverride();
        ~cSkinSinkOverride();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSkinSinkOverride) == 0x14, "SP::cSkinSinkOverride size mismatch vs pre-release PDB");
}
