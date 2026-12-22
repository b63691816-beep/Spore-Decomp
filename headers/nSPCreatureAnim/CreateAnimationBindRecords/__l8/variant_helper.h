#pragma once
#include "eastl/vector_unsigned_long_eastl__sp_vector_allocator_.h"
namespace eastl { class vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_; }
#include "eastl/vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5886a, size=0xb20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace CreateAnimationBindRecords {
        namespace __l7 {
            class bind_record_helper;
        }
    }
}
namespace nSPCreatureAnim {
    class creature_static_data;
}
namespace nSPCreatureAnim {
    namespace latest_version {
        class animation_static_data;
    }
}

namespace nSPCreatureAnim {
    namespace CreateAnimationBindRecords {
        namespace __l8 {
            class variant_helper
            {
            public:
        class variant_set
                {
                public:
                    unsigned long group;  // 0x0
                    unsigned long bidx;  // 0x4
                    unsigned long selection_idx;  // 0x8
                    unsigned long num_bound;  // 0xc
                    unsigned long required;  // 0x10
                    eastl::vector_unsigned_long_eastl__sp_vector_allocator_ bidxs;  // 0x14
                    variant_set(const nSPCreatureAnim::CreateAnimationBindRecords::__l8::variant_helper::variant_set *);
                    variant_set();
                    ~variant_set();
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };
        class group_channel_marker
                {
                public:
                    unsigned long first_channel_idx;  // 0x0
                    unsigned long required;  // 0x4
                };
                nSPCreatureAnim::CreateAnimationBindRecords::__l8::variant_helper::group_channel_marker group_channel_markers[64];  // 0x0  (was [512] in PDB dump: dim was bytes, sizeof(group_channel_marker)=8)
                unsigned long variant_idx;  // 0x200
                eastl::vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_ * records;  // 0x204
                unsigned long begin_base_bind_record;  // 0x208
                unsigned long end_base_bind_record;  // 0x20c
                nSPCreatureAnim::CreateAnimationBindRecords::__l7::bind_record_helper * BindHelper;  // 0x210
                nSPCreatureAnim::CreateAnimationBindRecords::__l8::variant_helper::variant_set variant_sets[64];  // 0x214  (was [2304] in PDB dump: dim was bytes, sizeof(variant_set)=36)
                unsigned long num_variant_sets;  // 0xb14
                const nSPCreatureAnim::latest_version::animation_static_data * animation;  // 0xb18
                const nSPCreatureAnim::creature_static_data * creature;  // 0xb1c
                variant_helper(const nSPCreatureAnim::CreateAnimationBindRecords::__l8::variant_helper *);
                variant_helper(nSPCreatureAnim::CreateAnimationBindRecords::__l7::bind_record_helper *);
                void InitSets();
                void InitGenerate(unsigned long, unsigned long, unsigned long);
                void AddGroup(unsigned long, unsigned long, unsigned long);
                bool8 GenerateSets(unsigned long);
                void BindVariant(unsigned long);
                unsigned long GenerateVariants(unsigned long);
                void DeDupe(unsigned long, unsigned long);
                void CountVariantsRecurse(unsigned long);
                void GenerateVariantsRecurse(unsigned long, unsigned long);
                ~variant_helper();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(variant_helper) == 0xb20, "nSPCreatureAnim::CreateAnimationBindRecords::__l8::variant_helper size mismatch vs pre-release PDB");
        }
    }
}
