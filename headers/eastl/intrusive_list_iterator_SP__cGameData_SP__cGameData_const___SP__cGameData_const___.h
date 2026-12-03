#pragma once
namespace eastl { class intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___; }
#include "eastl/intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___.h"
// Generated from App1.pdb TPI stream - type_index=0x321af, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameData;
}

namespace eastl {
    class intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___
    {
    public:
        const SP::cGameData * mpNode;  // 0x0
        intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___(const eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData___SP__cGameData___ *);
        intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___(const SP::cGameData *);
        intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___();
        const SP::cGameData * operator*();
        const SP::cGameData * operator->();
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___ operator++(int);
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___ * operator++();
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___ operator--(int);
        eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___) == 0x4, "eastl::intrusive_list_iterator_SP__cGameData_SP__cGameData_const___SP__cGameData_const___ size mismatch vs pre-release PDB");
}
