#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4907b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMWModelInternal;
}

namespace eastl {
    class intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___
    {
    public:
        SP::cMWModelInternal * mpNode;  // 0x0
        intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___(const eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___ *);
        intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___(SP::cMWModelInternal *);
        intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___();
        SP::cMWModelInternal * operator*();
        SP::cMWModelInternal * operator->();
        eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___ operator++(int);
        eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___ * operator++();
        eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___ operator--(int);
        eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___) == 0x4, "eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___ size mismatch vs pre-release PDB");
}
