#pragma once
#include "eastl/vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2a395, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class animation_bind_data
    {
    public:
        eastl::vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_ Records;  // 0x0
        unsigned long NumVariants;  // 0x10
        uint64 ChannelStepMask;  // 0x18
        uint64 ChannelInterpolateMask;  // 0x20
        long RefCount;  // 0x28
        long AddRef();
        long Release();
        animation_bind_data(const nSPCreatureAnim::animation_bind_data *);
        animation_bind_data();
        ~animation_bind_data();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(animation_bind_data) == 0x30, "nSPCreatureAnim::animation_bind_data size mismatch vs pre-release PDB");
}
