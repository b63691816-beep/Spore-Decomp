#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4bbec, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCloud;
}

namespace eastl {
    class intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___
    {
    public:
        SP::cCloud * mpNode;  // 0x0
        intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___(const eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___ *);
        intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___(SP::cCloud *);
        intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___();
        SP::cCloud * operator*();
        SP::cCloud * operator->();
        eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___ operator++(int);
        eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___ * operator++();
        eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___ operator--(int);
        eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___) == 0x4, "eastl::intrusive_list_iterator_SP__cCloud_SP__cCloud___SP__cCloud___ size mismatch vs pre-release PDB");
}
