#pragma once
#include "EA/AutoRefCount_SP__cMWModel_.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cIModelWorld; }
namespace SP { class cMWModel; }
namespace SP { class cMaxLODCreatureModel; }
namespace SP { class cRuntimeCreatureResource; }
namespace eastl { class pair_checkerlib__matrix_3x3_checkerlib__vector_3_; }
namespace nSPCreatureAnim { class creature_body_instance_data; }
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "eastl/pair_checkerlib__matrix_3x3_checkerlib__vector_3_.h"
// Generated from App1.pdb TPI stream - type_index=0x592ff, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class creature_instance_data;
}

    #include "nSPCreatureAnim/creature_mesh_instance_data_body_mesh_data.h"
    #include "eastl/vector_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_.h"
namespace nSPCreatureAnim {
class creature_mesh_instance_data
    {
    public:
        typedef nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data body_mesh_data;
        class mesh_data
        {
        public:
            EA::AutoRefCount_SP__cMWModel_ model;  // 0x0
            unsigned int modcount;  // 0x4
            eastl::vector_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_ posed_xforms;  // 0x8
            void Clear();
            mesh_data(const nSPCreatureAnim::creature_mesh_instance_data::mesh_data *);
            mesh_data();
            ~mesh_data();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        nSPCreatureAnim::creature_instance_data * creature;  // 0x0
        EA::AutoRefCount_SP__cIModelWorld_ world;  // 0x4
        nSPCreatureAnim::creature_mesh_instance_data::mesh_data mesh_lo;  // 0x8
        bool8 force_not_in_world;  // 0x20
        bool8 enable_auto_eye_lookat;  // 0x21
        eastl::vector_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_ BodyMeshes;  // 0x24
        creature_mesh_instance_data(const nSPCreatureAnim::creature_mesh_instance_data *);
        creature_mesh_instance_data();
        bool8 Init(nSPCreatureAnim::creature_instance_data *, SP::cIModelWorld *, const SP::cMaxLODCreatureModel *, bool8);
        bool8 Init(nSPCreatureAnim::creature_instance_data *, SP::cIModelWorld *, const SP::cRuntimeCreatureResource *, const EA::ResourceMan::Key *, bool8);
        void Clear();
        void Update(eastl::pair_checkerlib__matrix_3x3_checkerlib__vector_3_ *, float, float, float, float, bool8, bool8, bool8);
        void SetStateInWorld(bool8, bool8, bool8);
        void UpdatePartDeforms(nSPCreatureAnim::creature_body_instance_data *, SP::cMWModel *, int);
        ~creature_mesh_instance_data();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(creature_mesh_instance_data) == 0x34, "nSPCreatureAnim::creature_mesh_instance_data size mismatch vs pre-release PDB");
}
