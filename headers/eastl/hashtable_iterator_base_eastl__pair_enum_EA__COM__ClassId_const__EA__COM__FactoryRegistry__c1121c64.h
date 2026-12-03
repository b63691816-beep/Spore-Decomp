#pragma once
#include "EA/COM/FactoryRegistry_FactoryInfo2.h"
namespace eastl { class hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_; }
#include "eastl/hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_.h"
#include "eastl/pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x541a2, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hashtable_iterator_base_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_
    {
    public:
        eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ * mpNode;  // 0x0
        eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ * * mpBucket;  // 0x4
        hashtable_iterator_base_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_(eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ *, eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ * *);
        void increment_bucket();
        void increment();
    };

    static_assert(sizeof(hashtable_iterator_base_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_) == 0x8, "eastl::hashtable_iterator_base_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ size mismatch vs pre-release PDB");
}
