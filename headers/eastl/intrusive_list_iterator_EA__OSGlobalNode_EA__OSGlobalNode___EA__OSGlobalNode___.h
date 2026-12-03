#pragma once
// Generated from App1.pdb TPI stream - type_index=0x54b8c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class OSGlobalNode;
}

namespace eastl {
    class intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___
    {
    public:
        EA::OSGlobalNode * mpNode;  // 0x0
        intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___(const eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___ *);
        intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___(EA::OSGlobalNode *);
        intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___();
        EA::OSGlobalNode * operator*();
        EA::OSGlobalNode * operator->();
        eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___ operator++(int);
        eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___ * operator++();
        eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___ operator--(int);
        eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___) == 0x4, "eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___ size mismatch vs pre-release PDB");
}
