#pragma once
#include "SP/cSPObjectTemplateDB_PriorityConstraint.h"
#include "eastl/iterator_std__random_access_iterator_tag_SP__cSPObjectTemplateDB__PriorityConstraint_int_S_36f98e68.h"
// Generated from App1.pdb TPI stream - type_index=0x3f5a8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___ : public eastl::iterator_std__random_access_iterator_tag_SP__cSPObjectTemplateDB__PriorityConstraint_int_SP__cSPObjectTemplateDB__PriorityConstraint___SP__cSPObjectTemplateDB__PriorityConstraint___
    {
    protected:
        SP::cSPObjectTemplateDB_PriorityConstraint * mIterator;  // 0x0
    public:
        reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___(const eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___ *);
        reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___(SP::cSPObjectTemplateDB_PriorityConstraint *);
        reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___();
        SP::cSPObjectTemplateDB_PriorityConstraint * base();
        SP::cSPObjectTemplateDB_PriorityConstraint * operator*();
        SP::cSPObjectTemplateDB_PriorityConstraint * operator->();
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___ operator++(int);
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___ * operator++();
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___ operator--(int);
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___ * operator--();
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___ operator+(int);
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___ * operator+=(int);
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___ operator-(int);
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___ * operator-=(int);
        SP::cSPObjectTemplateDB_PriorityConstraint * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___) == 0x4, "eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___ size mismatch vs pre-release PDB");
}
