#pragma once
namespace eastl { class intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___; }
#include "eastl/intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__int_601d1802.h"
// Generated from App1.pdb TPI stream - type_index=0x55c7b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_node;
}

namespace eastl {
    class intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___eastl__intrusive_list_node_const___
    {
    public:
        const eastl::intrusive_list_node * mpNode;  // 0x0
        intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___eastl__intrusive_list_node_const___(const eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ *);
        intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___eastl__intrusive_list_node_const___(const eastl::intrusive_list_node *);
        intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___eastl__intrusive_list_node_const___();
        const eastl::intrusive_list_node * operator*();
        const eastl::intrusive_list_node * operator->();
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___eastl__intrusive_list_node_const___ operator++(int);
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___eastl__intrusive_list_node_const___ * operator++();
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___eastl__intrusive_list_node_const___ operator--(int);
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___eastl__intrusive_list_node_const___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___eastl__intrusive_list_node_const___) == 0x4, "eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___eastl__intrusive_list_node_const___ size mismatch vs pre-release PDB");
}
