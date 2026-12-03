#pragma once
#include "eastl/rbtree_node_base.h"
#include "EA/ResourceMan/PFHoleTable_HoleRecord.h"
// Generated from App1.pdb TPI stream - type_index=0x524ad, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_node_EA__ResourceMan__PFHoleTable__HoleRecord_ : public eastl::rbtree_node_base
    {
    public:
        EA::ResourceMan::PFHoleTable_HoleRecord mValue;  // 0x10
        rbtree_node_EA__ResourceMan__PFHoleTable__HoleRecord_();
    };

    static_assert(sizeof(rbtree_node_EA__ResourceMan__PFHoleTable__HoleRecord_) == 0x18, "eastl::rbtree_node_EA__ResourceMan__PFHoleTable__HoleRecord_ size mismatch vs pre-release PDB");
}
