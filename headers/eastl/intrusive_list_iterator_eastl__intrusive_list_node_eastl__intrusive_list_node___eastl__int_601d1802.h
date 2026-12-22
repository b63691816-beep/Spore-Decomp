#pragma once
// Generated from App1.pdb TPI stream - type_index=0x46b4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_node;
}

namespace eastl {
    class intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___
    {
    public:
        eastl::intrusive_list_node * mpNode;  // 0x0
        intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___(const eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ *);
        intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___(eastl::intrusive_list_node *);
        intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___();
        eastl::intrusive_list_node * operator*();
        eastl::intrusive_list_node * operator->();
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ operator++(int);
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ * operator++();
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ operator--(int);
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___) == 0x4, "eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ size mismatch vs pre-release PDB");
}
