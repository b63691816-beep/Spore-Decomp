#pragma once
// Generated from App1.pdb TPI stream - type_index=0x420fb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class JobThreadNode;
}

namespace eastl {
    class intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___
    {
    public:
        SP::JobThreadNode * mpNode;  // 0x0
        intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___(const eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___ *);
        intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___(SP::JobThreadNode *);
        intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___();
        SP::JobThreadNode * operator*();
        SP::JobThreadNode * operator->();
        eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___ operator++(int);
        eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___ * operator++();
        eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___ operator--(int);
        eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___) == 0x4, "eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___ size mismatch vs pre-release PDB");
}
