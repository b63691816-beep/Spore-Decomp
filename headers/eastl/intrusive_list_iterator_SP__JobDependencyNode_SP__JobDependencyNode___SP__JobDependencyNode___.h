#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4207d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class JobDependencyNode;
}

namespace eastl {
    class intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___
    {
    public:
        SP::JobDependencyNode * mpNode;  // 0x0
        intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___(const eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___ *);
        intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___(SP::JobDependencyNode *);
        intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___();
        SP::JobDependencyNode * operator*();
        SP::JobDependencyNode * operator->();
        eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___ operator++(int);
        eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___ * operator++();
        eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___ operator--(int);
        eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___) == 0x4, "eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___ size mismatch vs pre-release PDB");
}
