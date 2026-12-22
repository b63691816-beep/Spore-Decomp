#pragma once
// Generated from App1.pdb TPI stream - type_index=0x42094, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class JobDependentNode;
}

namespace eastl {
    class intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___
    {
    public:
        SP::JobDependentNode * mpNode;  // 0x0
        intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___(const eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___ *);
        intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___(SP::JobDependentNode *);
        intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___();
        SP::JobDependentNode * operator*();
        SP::JobDependentNode * operator->();
        eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___ operator++(int);
        eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___ * operator++();
        eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___ operator--(int);
        eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___) == 0x4, "eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___ size mismatch vs pre-release PDB");
}
