#pragma once
// Generated from App1.pdb TPI stream - type_index=0x24e9b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameData;
}

namespace eastl {
    class intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___
    {
    public:
        SP::cGameData * mpNode;  // 0x0
        intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___(const eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___ *);
        intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___(SP::cGameData *);
        intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___();
        SP::cGameData * operator*();
        SP::cGameData * operator->();
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___ operator++(int);
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___ * operator++();
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___ operator--(int);
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___) == 0x4, "eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___ size mismatch vs pre-release PDB");
}
