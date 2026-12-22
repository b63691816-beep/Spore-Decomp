#pragma once
// Generated from App1.pdb TPI stream - type_index=0x316fe, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameDataView;
}

namespace eastl {
    class intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___
    {
    public:
        SP::cGameDataView * mpNode;  // 0x0
        intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___(const eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___ *);
        intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___(SP::cGameDataView *);
        intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___();
        SP::cGameDataView * operator*();
        SP::cGameDataView * operator->();
        eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___ operator++(int);
        eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___ * operator++();
        eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___ operator--(int);
        eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___) == 0x4, "eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___ size mismatch vs pre-release PDB");
}
