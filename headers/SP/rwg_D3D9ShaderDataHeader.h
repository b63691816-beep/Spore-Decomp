#pragma once
#include "SP/rwg_D3D9ShaderDataHeader.h"
// Generated from App1.pdb TPI stream - type_index=0x45a29, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class rwg_D3D9ShaderDataHeader
    {
    public:
        unsigned short type;  // 0x0
        unsigned short alignPadding;  // 0x2
        unsigned short size;  // 0x4
        unsigned short pad;  // 0x6
    };

    static_assert(sizeof(rwg_D3D9ShaderDataHeader) == 0x8, "SP::rwg_D3D9ShaderDataHeader size mismatch vs pre-release PDB");
}
