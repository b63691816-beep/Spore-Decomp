#pragma once
// Generated from App1.pdb TPI stream - type_index=0x59317, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
// Flattened from a wrongly-dumped `namespace creature_mesh_instance_data {
// namespace mesh_data { class bone } }` (gen_headers.py mis-nested-
// namespace-instead-of-nested-class bug) - bone is really a nested class
// of mesh_data, which is itself a nested class of creature_mesh_instance_data.

namespace nSPCreatureAnim {
    class creature_mesh_instance_data_mesh_data_bone
    {
    public:
        float m[12];  // 0x0  (was [48] in PDB dump: dim was bytes, sizeof(float)=4)
    };

    static_assert(sizeof(creature_mesh_instance_data_mesh_data_bone) == 0x30, "nSPCreatureAnim::creature_mesh_instance_data::mesh_data::bone size mismatch vs pre-release PDB");
}
