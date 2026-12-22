#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4908d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMWGroupInternal;
}

namespace eastl {
    class intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___
    {
    public:
        SP::cMWGroupInternal * mpNode;  // 0x0
        intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___(const eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___ *);
        intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___(SP::cMWGroupInternal *);
        intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___();
        SP::cMWGroupInternal * operator*();
        SP::cMWGroupInternal * operator->();
        eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___ operator++(int);
        eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___ * operator++();
        eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___ operator--(int);
        eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___) == 0x4, "eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___ size mismatch vs pre-release PDB");
}
