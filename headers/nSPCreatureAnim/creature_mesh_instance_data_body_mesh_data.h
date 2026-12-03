#pragma once
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "checkerlib/vector_3.h"
// Generated from App1.pdb TPI stream (extracted nested type - Fix#41)
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class creature_mesh_instance_data_body_mesh_data
    {
    public:
        checkerlib::vector_3 local_origin;  // 0x0
        EA::AutoRefCount_SP__cMWModel_ model;  // 0xc
        unsigned int modcount;  // 0x10
        creature_mesh_instance_data_body_mesh_data(const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *);
        creature_mesh_instance_data_body_mesh_data();
        ~creature_mesh_instance_data_body_mesh_data();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
