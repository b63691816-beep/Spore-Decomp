#pragma once
namespace eastl { class vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_; }
namespace nSPCreatureAnim { class animation_bind_data; }
namespace nSPCreatureAnim { class animation_body_bind_record; }
#include "eastl/vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x58878, size=0xd34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class creature_static_data;
}
namespace nSPCreatureAnim {
    namespace latest_version {
        class animation_channel_static_data;
    }
}
namespace nSPCreatureAnim {
    namespace latest_version {
        class animation_static_data;
    }
}

namespace nSPCreatureAnim {
    namespace CreateAnimationBindRecords {
        namespace __l7 {
            class bind_record_helper
            {
            public:
        class scratch_body_bind_data
                {
                public:
                    unsigned char Group[9];  // 0x0
                };
                const nSPCreatureAnim::latest_version::animation_static_data * animation;  // 0x0
                const nSPCreatureAnim::creature_static_data * creature;  // 0x4
                eastl::vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_ * records;  // 0x8
                unsigned long root_scale_deform_dataid;  // 0xc
                bind_record_helper(const nSPCreatureAnim::latest_version::animation_static_data *, const nSPCreatureAnim::creature_static_data *, nSPCreatureAnim::animation_bind_data *);
                nSPCreatureAnim::CreateAnimationBindRecords::__l7::bind_record_helper::scratch_body_bind_data BodyGroups[2295];  // 0x10
                void InitGroups();
                static void InitRecord(nSPCreatureAnim::animation_body_bind_record *, unsigned long, unsigned long, unsigned long, uint64, unsigned long);
                unsigned long IndexChannelToScratch[9];  // 0x908  (was [36] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
                nSPCreatureAnim::latest_version::animation_channel_static_data * channel;  // 0x92c
                unsigned long target_selected_bidxs[255];  // 0x930  (was [1020] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
                unsigned long num_target_selected_bidxs;  // 0xd2c
                bool8 target_symmetric;  // 0xd30
                void InitChannel(unsigned long, unsigned long);
                void AddBodyRecords(unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, uint64);
            };

            static_assert(sizeof(bind_record_helper) == 0xd34, "nSPCreatureAnim::CreateAnimationBindRecords::__l7::bind_record_helper size mismatch vs pre-release PDB");
        }
    }
}
