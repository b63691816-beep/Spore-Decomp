#pragma once
// Generated from App1.pdb TPI stream - type_index=0x420e4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cJobData;
}

namespace eastl {
    class intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___
    {
    public:
        SP::cJobData * mpNode;  // 0x0
        intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___(const eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___ *);
        intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___(SP::cJobData *);
        intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___();
        SP::cJobData * operator*();
        SP::cJobData * operator->();
        eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___ operator++(int);
        eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___ * operator++();
        eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___ operator--(int);
        eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___) == 0x4, "eastl::intrusive_list_iterator_SP__cJobData_SP__cJobData___SP__cJobData___ size mismatch vs pre-release PDB");
}
