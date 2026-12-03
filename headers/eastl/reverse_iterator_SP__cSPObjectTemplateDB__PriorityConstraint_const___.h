#pragma once
#include "SP/cSPObjectTemplateDB_PriorityConstraint.h"
namespace eastl { class reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___; }
#include "eastl/iterator_std__random_access_iterator_tag_SP__cSPObjectTemplateDB__PriorityConstraint_int_S_8b3d1aaf.h"
#include "eastl/reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___.h"
// Generated from App1.pdb TPI stream - type_index=0x3f594, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___ : public eastl::iterator_std__random_access_iterator_tag_SP__cSPObjectTemplateDB__PriorityConstraint_int_SP__cSPObjectTemplateDB__PriorityConstraint_const___SP__cSPObjectTemplateDB__PriorityConstraint_const___
    {
    protected:
        const SP::cSPObjectTemplateDB_PriorityConstraint * mIterator;  // 0x0
    public:
        reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___(const eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___ *);
        reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___(const eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___ *);
        reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___(const SP::cSPObjectTemplateDB_PriorityConstraint *);
        reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___();
        const SP::cSPObjectTemplateDB_PriorityConstraint * base();
        const SP::cSPObjectTemplateDB_PriorityConstraint * operator*();
        const SP::cSPObjectTemplateDB_PriorityConstraint * operator->();
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___ operator++(int);
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___ * operator++();
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___ operator--(int);
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___ * operator--();
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___ operator+(int);
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___ * operator+=(int);
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___ operator-(int);
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___ * operator-=(int);
        const SP::cSPObjectTemplateDB_PriorityConstraint * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___) == 0x4, "eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___ size mismatch vs pre-release PDB");
}
